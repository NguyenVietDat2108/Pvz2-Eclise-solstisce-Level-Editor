/**
 * ZombieAnimRig extends PopAnimRig
 * Hierarchy: ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig extends PopAnimRig {
    constructor() {
        super();
        this.state = null;
        this.groundTrackName = "";
        this.lastGroundTrackOffset = null;
        this.desiredVelocity = null;
        this.animRateModifier = null;
        this.needsToDieRequestedTime = null;
        this.readyToDie = null;
        this.zombieType = "";
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig._cachedRtClass) {
            ZombieAnimRig._cachedRtClass = RtClass.create("ZombieAnimRig", PopAnimRig.getStaticClass());
            ZombieAnimRig.registerReflection();
        }
        return ZombieAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let computedMetric = {};
        super.setupVisualLayers();
        this.state = 0;
        this.readyToDie = 0;
        Memory.writeBlock128(this.lastGroundTrackOffset, Memory.readBlock128(ZombieAnimRig.staticDescriptorPrimary));
        this.showArmDamageSwapLayers();
        this.getRiseClipName(computedMetric);
        PopAnimRig.setLayerVisible(this, computedMetric, 0);
        this.getDeathClipName(computedMetric);
        PopAnimRig.setLayerVisible(this, computedMetric, 0);
        let queryResult = this.updateDamageStageVisuals();
        return queryResult;
    }

    getPopAnimInstance() {
        let result = 0;
        result = this;
        if (result.state == 2) {
            if (Memory.readFloat32(result, 628) < Number.MAX_VALUE) {
                Memory.writeUint8(result, 632, 1);
            }
        }
        return result;
    }

    playIdleAnim(target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        this.getIdleClipName(localDataExtra);
        WeakRef.copy(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.queueClip(this, localDataExtra, 3, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    this.state = 1;
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    playWalkAnim(target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.getWalkClipName(localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.queueClip(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    this.state = 2;
                    Engine.executeHelperVariant299(this, localDataFifth);
                    if ((((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localData) == 0) {
                        this.setAnimRate(this.animRateModifier);
                        return 1;
                    }
                    queryResultNext = PopAnim.setLayerVisible(this, this.groundTrackName, localDataFifth);
                    computedMetricNext = queryResultNext;
                    if (computedMetricNext <= 0.0) {
                        this.setAnimRate(this.animRateModifier);
                        return 1;
                    }
                    Board.getCurrent();
                    this.setAnimRate((((this.desiredVelocity * 64.0) / computedMetric) * this.animRateModifier), 64.0, this.animRateModifier);
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playEatAnim(targetPlant) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.getEatClipName(localDataFifth);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetPlant, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.queueClip(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    this.state = 2;
                    Engine.executeHelperVariant299(this, localDataFifth);
                    if ((((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localData) == 0) {
                        this.setAnimRate(this.animRateModifier);
                        return 1;
                    }
                    queryResultNext = PopAnim.setLayerVisible(this, this.groundTrackName, localDataFifth);
                    computedMetricNext = queryResultNext;
                    if (computedMetricNext <= 0.0) {
                        this.setAnimRate(this.animRateModifier);
                        return 1;
                    }
                    Board.getCurrent();
                    this.setAnimRate((((this.desiredVelocity * 64.0) / computedMetric) * this.animRateModifier), 64.0, this.animRateModifier);
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playAltIdleAnim() {
        let result = 0, workItem = 0;
        let localData = 0;
        this.getAltIdleClipName(computedMetric);
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 3, localData);
        workItem = queryResult;
        if ((workItem) != -1) {
            this.state = 3;
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    playAltWalkAnim(target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        this.getAltWalkClipName(localDataExtra);
        WeakRef.copy(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64(this.classDescriptor + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(this, localDataExtra, 3, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    this.state = 5;
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    playDeathAnim() {
        let computedMetricNext = 0, queryResultNext = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.hasDeathAnimation();
        if ((queryResult & 1) != 0) {
            this.getAltEatClipName(computedMetric);
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            computedMetricNext = this.processAnimRigStepSixth(computedMetric, 0, 2, localDataNext, 0.5, 0.0);
            workItem = computedMetricNext;
        } else {
            this.getAltEatClipName(computedMetric);
            localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = this.playClipWithCallback(computedMetric, 3, localData);
            workItem = queryResultNext;
        }
        if ((workItem) != -1) {
            this.state = 4;
        }
        return workItem;
    }

    playClipWithCallback(target, context, options) {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(options + 20));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localData, Memory.readBlock128(options + 8));
        let queryResult = PopAnimRig.playClip(this, target, context, localDataAlt);
        this.state = 6;
        return queryResult;
    }

    playClipWithOptions(target, context, options) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef, options);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = options + 8;
        workItemNext = context;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(options, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = options.positionX;
                if (workItemAlt < 23) {
                    localDataAux = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(options + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(options + 40));
                        queryResult = PopAnimRig.playClipLooped(this, target, (workItemNext), entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        this.state = 6;
                        return workItemNext;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(options + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(options + 40));
                    queryResult = PopAnimRig.playClipLooped(this, target, (workItemNext), entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    this.state = 6;
                    return workItemNext;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(options + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(options + 40));
            queryResult = PopAnimRig.playClipLooped(this, target, (workItemNext), entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            this.state = 6;
            return workItemNext;
        }
        RuntimeError.throwLengthError();
    }

    playHeadDropVisuals(target) {
        let queryResult = this.getHeadDropHideLayers();
        this.getHeadParticleLayerName(computedMetric);
        let computedMetricNext = ZombieAnimRig.playFrameLabel(target, queryResult, computedMetric, 0.75);
        return computedMetricNext;
    }

    spawnHeadDropParticle() {
        let queryResult = this.getRtClass();
        Engine.executeHelperVariant289(this.popAnimPtr, queryResult);
        return ZombieAnimRig.processParticlesSecondary();
    }

    hideDroppedHeadLayers() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = this.getHeadDropHideLayers();
        let computedMetric = ((Memory.readInt64(queryResult, 8) - Memory.readInt64(queryResult)) >> 3) * 2863311531;
        result = queryResult;
        workItem = Memory.readInt64(queryResult);
        workItemNext = queryResult;
        workItemAlt = 2863311531;
        if (computedMetric >= 1) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                queryResultNext = PopAnimRig.setLayerVisible(this, (workItem + workItemAux), 0);
                result = queryResultNext;
                workItem = Memory.readInt64(workItemNext);
                workItemAux = workItemAux + 24;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < (((Memory.readInt64(workItemNext, 8) - workItem) >> 3) * (workItemAlt)));
        }
        return result;
    }

    getHeadDropOffset() {
        let queryResultNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0;
        let queryResult = this.getHeadDropHideLayers();
        Memory.writeFloat64(localData, 0.0);
        result = queryResult;
        workItem = Memory.readInt64(queryResult);
        computedMetric = 0.0;
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            queryResultNext = this.processMagnetShroomStepEighth(workItem, computedMetricAlt);
            result = queryResultNext;
            computedMetricNext = Memory.readFloat64(localData);
        }
        return result;
    }

    getHeadParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("particle_head" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("particle_head"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    playArmDropVisuals(target) {
        let queryResult = this.getArmDropHideLayers();
        this.getArmParticleLayerName(computedMetric);
        let computedMetricNext = ZombieAnimRig.playFrameLabel(target, queryResult, computedMetric, 0.5);
        return computedMetricNext;
    }

    updateArmDamageVisuals() {
        return this.processAnimRigStepFifth(0);
    }

    showArmDamageSwapLayers() {
        let queryResultNext = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let queryResult = this.getArmDropShowLayers();
        let computedMetric = ((Memory.readInt64(queryResult, 8) - Memory.readInt64(queryResult)) >> 3) * 2863311531;
        result = queryResult;
        workItem = Memory.readInt64(queryResult);
        workItemNext = queryResult;
        workItemAlt = 2863311531;
        if (computedMetric >= 2) {
            workItemAux = 0;
            workItemExtra = 24;
            workItemFifth = 18446744069414584320;
            do {
                queryResultNext = PopAnimRig.setLayerVisible(this, (workItem + workItemExtra), 0);
                computedMetricNext = workItemFifth + ((((Memory.readInt64(workItemNext, 8) - Memory.readInt64(workItemNext)) >> 3) * (workItemAlt)) << 32);
                result = queryResultNext;
                workItem = Memory.readInt64(workItemNext);
                workItemAux = workItemAux + 2;
                workItemExtra = workItemExtra + 48;
            } while (workItemAux < (computedMetricNext >> 32));
        }
        return result;
    }

    resetArmDamageVisuals() {
        return this.processAnimRigStepFifth(1);
    }

    getArmParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 24);
        Memory.writeInt32(outResult, 9, StringUtils.packAscii("_arm"));
        Memory.writeInt64(outResult, 1, Memory.readInt64("particle_arm"));
        Memory.writeUint8(outResult, 13, 0);
        return;
    }

    onConditionVisualApplied() {
        return;
    }

    hasCustomConditionVisual() {
        return 0;
    }

    onConditionVisualRemoved() {
        return;
    }

    updateDamageStageVisuals() {
        let queryResultAlt = 0, computedMetric = 0;
        let enterBranchFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = ZombieAnimRig.processArmorPropertySheetUtilsTemplate(this.zombieType, computedMetric);
        result = queryResultNext;
        workItemAlt = this;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (workItemNext != workItem)) {
                if (!enterBranchFirst) {
                    do {
                        queryResultAlt = PopAnimRig.setLayerVisible(this, workItemNext, 0);
                        result = queryResultAlt;
                        workItemNext = workItemNext + 24;
                    } while (workItemNext != localDataNext);
                    if (this == 0) return result;
                }
                enterBranchFirst = false;
                if (workItemNext == workItemAlt) {
                    result = workItemAlt;
                    queryResult = Memory.release(result);
                    return queryResult;
                }
                workItemAux = workItemNext;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemAux;
                } while (workItemAlt != workItemNext);
                result = localData;
                queryResult = Memory.release(result);
                return queryResult;
            }
            workItemAlt = workItemNext;
            if (workItemAlt != 0) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        return result;
    }

    resetCustomRigState() {
        return;
    }

    getHeadDropHideLayers() {
        if (((Memory.atomicLoad(ZombieAnimRig.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig.staticDescriptorSecondary;
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig.staticDescriptorTertiary, ZombieAnimRig.staticDescriptorSecondary, ZombieAnimRig.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig.staticDescriptorPrimary);
        return ZombieAnimRig.staticDescriptorSecondary;
    }

    getArmDropHideLayers() {
        if (((Memory.atomicLoad(ZombieAnimRig.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig.staticDescriptorSecondary;
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig.staticDescriptorTertiary, ZombieAnimRig.staticDescriptorSecondary, ZombieAnimRig.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig.staticDescriptorPrimary);
        return ZombieAnimRig.staticDescriptorSecondary;
    }

    getArmDropShowLayers() {
        if (((Memory.atomicLoad(ZombieAnimRig.staticDescriptorPrimary)) & 1) != 0) {
            return ZombieAnimRig.staticDescriptorSecondary;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig.staticDescriptorPrimary);
        if (queryResult == 0) return ZombieAnimRig.staticDescriptorSecondary;
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 8, 0);
        Memory.writeInt64(ZombieAnimRig.staticDescriptorSecondary + 16, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig.staticDescriptorTertiary, ZombieAnimRig.staticDescriptorSecondary, ZombieAnimRig.staticDescriptorFourth);
        NativeRuntime.StaticInitGuard.release(ZombieAnimRig.staticDescriptorPrimary);
        return ZombieAnimRig.staticDescriptorSecondary;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("walk"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("walk_off"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 6);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("eat"));
        return;
    }

    getAltWalkClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25701);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("rang"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 6);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("die"));
        return;
    }

    getRiseClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 29285);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("butt"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    getDeathClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 6);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("ink"));
        return;
    }

    hasDeathAnimation() {
        return 1;
    }

    static playFrameLabel(zombie, target, context, duration) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let rtClass = ZombieAnimRig.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieAnimRig.processParticles(queryResult, zombie, target, context, duration);
        ZombieAnimRig.initKinematics(queryResult, zombie);
        Zombie.getTypeRefPtr(zombie);
        Zombie.getFacingMultiplier();
        Engine.executeHelperVariant203(queryResult);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot5);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, zombie);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

    static processAnimRigStep(zombie, target, context, duration) {
        let rtClass = ZombieAnimRig.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieAnimRig.processAnimRigStepFourth(queryResult, zombie, zombie, target, context, duration);
        return queryResult;
    }

    static processCreatureAnimRigStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processCreatureAnimRigStepSecondary(zombie, target, context) {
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

    static processCreatureAnimRigStepTertiary(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processArmorPropertySheetUtilsTemplate(zombie, outResult) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(ZombieAnimRig.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant711("ArmorPropertySheetUtilsTemplate", localDataNext);
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = Engine.executeHelperVariant730(queryResultNext, (((localDataNext & 1) == 0) ? (localDataNext | 4) : workItemExtra));
        localDataExtra = queryResultAlt;
        let queryResultAux = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAux, localDataExtra);
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = WeakRef.equals(queryResultExtra, localDataExtra);
        localDataFifth = queryResultFifth;
        ZombieAnimRig.processAnimRigStepSecondary(resolvedEntity, 56, localDataExtra, entityWeakRef);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localDataExtra);
        localDataFifth = ZombieAnimRig.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataNext = 6;
        let queryResultSeventh = ZombieAnimRig.processAnimRigStepTertiary((resolvedEntity + 40), computedMetric, localDataNext);
        workItemAux = resolvedEntity + 40;
        workItemExtra = Memory.readInt64(queryResultSeventh);
        workItemFifth = queryResultSeventh;
        if (workItemExtra == 0) {
            allocatedBufferNext = Memory.allocate(80);
            localDataAlt = 0;
            localDataAux = 0;
            localDataNext = 0;
            Memory.writeInt64(allocatedBufferNext, 64, 0);
            Memory.writeInt64(allocatedBufferNext, 72, 0);
            Memory.writeInt64(allocatedBufferNext, 0);
            Memory.writeInt64(allocatedBufferNext, 8, 0);
            Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataNext));
            Memory.writeInt64(allocatedBufferNext, 48, localDataAux);
            Memory.writeInt64(allocatedBufferNext, 56, 0);
            Memory.writeInt64(allocatedBufferNext, 16, localData);
            Memory.writeInt64(workItemFifth, allocatedBufferNext);
            workItem = Memory.readInt64(Memory.readInt64(workItemAux));
            workItemExtra = allocatedBufferNext;
            if (workItem != 0) {
                Memory.writeInt64(workItemAux, workItem);
            }
            Engine.executeHelperVariant5(resolvedEntity.prevPositionX);
            Memory.writeInt64(resolvedEntity, 56, (resolvedEntity.velocityX + 1));
        }
        Engine.executeHelperVariant66(outResult, (workItemExtra + 56));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResultEighth = ZombieAnimRig.processShadowPeashooterStepSecondary((resolvedEntity + 40), zombie);
        Engine.executeHelperVariant66(localDataNext, queryResultEighth);
        shouldJumpThird = false;
        enterBranchFifth = false;
        enterBranchStep10 = false;
        while (true) {
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (enterBranchStep11 || (enterBranchFifth || (zombie != workItem))) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            shouldJumpSecond = false;
                        }
                    }
                    if (enterBranchStep12 || (!enterBranchSixth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        do {
                            if (!enterBranchStep13) {
                                resolvedEntity = Memory.readInt64(outResult, 8);
                                shouldJumpFirst = false;
                                if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                                    Memory.writeInt64(resolvedEntity, 8, 0);
                                    Memory.writeInt64(resolvedEntity, 16, 0);
                                    Memory.writeInt64(resolvedEntity, 0);
                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.writeInt64(resolvedEntity, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(resolvedEntity, Memory.readBlock128(workItemAlt));
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                    }
                                } else {
                                    Engine.executeHelperVariant3(outResult, workItemAlt);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep10 = false;
                            workItemAlt = workItemAlt + 24;
                        } while (workItemAlt != localDataAlt);
                    }
                    if (!enterBranchSixth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (enterBranchSixth || (!shouldJumpThird)) {
                        if (!enterBranchSixth) {
                            if (outResult == 0) {
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                        }
                        enterBranchFifth = false;
                        if (workItemAlt == workItemNext) {
                            result = workItemNext;
                            Memory.release(result);
                            queryResult = WeakRef.clear(entityWeakRef);
                            return queryResult;
                        }
                        resolvedEntity = workItemAlt;
                        do {
                            resolvedEntity = resolvedEntity - 24;
                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemAlt - 8));
                            }
                            workItemAlt = resolvedEntity;
                        } while (workItemNext != workItemAlt);
                        result = localDataNext;
                        Memory.release(result);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                }
                shouldJumpFourth = false;
                if (!shouldJumpThird) {
                    workItemNext = zombie;
                    if (workItemNext != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                }
                if (shouldJumpFourth) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            workItemAux = Memory.readInt64(workItemAlt, 8);
            shouldJumpStep9 = false;
            if (workItemAux < -16) {
                workItemExtra = Memory.readInt64(workItemAlt, 16);
                shouldJumpEighth = false;
                if (workItemAux < 23) {
                    Memory.writeUint8(resolvedEntity, (workItemAux << 1));
                    resolvedEntity = resolvedEntity + 1;
                    shouldJumpSeventh = false;
                    if (workItemAux != 0) {
                        Memory.copy(resolvedEntity, workItemExtra, workItemAux);
                        Memory.writeUint8(resolvedEntity + workItemAux, 0);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                        shouldJumpSeventh = true;
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeUint8(resolvedEntity + workItemAux, 0);
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                        shouldJumpEighth = true;
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    Memory.writeInt64(resolvedEntity, 8, workItemAux);
                    Memory.writeInt64(resolvedEntity, 16, allocatedBufferAlt);
                    Memory.writeInt64(resolvedEntity, (((workItemAux + 16) & 18446744073709551600) | 1));
                    resolvedEntity = allocatedBufferAlt;
                    Memory.copy(resolvedEntity, workItemExtra, workItemAux);
                    Memory.writeUint8(resolvedEntity + workItemAux, 0);
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    shouldJumpStep9 = true;
                }
            }
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(resolvedEntity);
    }

    static processAnimRigStepSecondary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieAnimRig.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processShadowPeashooterStepSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = ZombieAnimRig.processAnimRigStepTertiary(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(80);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(workItemNext, 64, 0);
                    Memory.writeInt64(workItemNext, 72, 0);
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processAnimRigStepTertiary(zombie, target, context) {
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

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", PopAnimRig.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticle", 264);
        }
    }

    static processAnimRigStepFourth(zombie, target, context, options, duration) {
        let workItemNinth = 0, queryResult = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemEighth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(zombie, 148, duration);
        workItem = workItemEighth;
        workItemAux = zombie + 224;
        resolvedEntity = options;
        workItemExtra = context;
        if (workItemAux != workItem) {
            workItemNinth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(workItemAux, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNinth);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (context + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, 212, 0);
        Memory.writeInt64(zombie, 204, 0);
        workItemNext = Memory.readInt64(options);
        workItemExtra = zombie + 128;
        if (Memory.readInt64(options, 8) != workItemNext) {
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 12297829382473034411;
            do {
                localData = 0;
                localDataAlt = 0;
                queryResult = PlantGraveBuster.processGraveBusterStepFifth(target, (workItemNext + workItemFifth), entityWeakRefNext);
                if (queryResult != 0) {
                    workItemNext = localData;
                    workItemAlt = Memory.readInt32(zombie, 212);
                    if (workItemAlt != 0) {
                        workItemTenth = ((workItemNext) < (Memory.readInt32(zombie, 204))) ? (workItemNext) : (Memory.readInt32(zombie, 204));
                        workItemSlot11 = (((workItemAlt) + (Memory.readInt32(zombie, 204))) < (localDataAlt + (workItemNext))) ? (localDataAlt + (workItemNext)) : ((workItemAlt) + (Memory.readInt32(zombie, 204)));
                        workItemSlot12 = (localDataNext < (Memory.readInt32(zombie, 208))) ? localDataNext : (Memory.readInt32(zombie, 208));
                        workItemSlot13 = (((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208))) < (localDataAux + localDataNext)) ? (localDataAux + localDataNext) : ((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208)));
                        Memory.writeInt32(zombie, 204, workItemTenth);
                        Memory.writeInt32(zombie, 208, workItemSlot12);
                        Memory.writeInt32(zombie, 212, (workItemSlot11 - workItemTenth));
                        workItemNext = workItemSlot13 - workItemSlot12;
                    } else {
                        Memory.writeInt32(zombie, 204, (workItemNext));
                        Memory.writeInt64(zombie, 208, localDataNext);
                        workItemNext = localDataAux;
                    }
                    Memory.writeInt32(zombie, 216, (workItemNext));
                }
                workItemNext = Memory.readInt64(options);
                workItemFifth = workItemFifth + 24;
                workItemSixth = workItemSixth + 1;
            } while ((((Memory.readInt64(options, 8) - workItemNext) >> 3) * workItemSeventh) > workItemSixth);
        }
        resolvedEntity = WeakRef.resolve(workItemExtra);
        let queryResultNext = PlantGraveBuster.processGraveBusterStepFifth(resolvedEntity, workItemAux, (zombie + 164));
        Memory.writeInt64(zombie, 256, queryResultNext);
        result = queryResultNext;
        if (result != 0) {
            Memory.writeUint8(result, 10, 1);
        }
        return result;
    }

    static processParticles(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        target.getZombieTypeProps(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target + 160);
        workItem = resolvedEntityNext + 152;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant819();
        let queryResultNext = Engine.executeHelperVariant289(resolvedEntity, queryResult);
        localData = 0;
        localDataNext = 0;
        queryResultNext.playClip("particles", 0, 0, localDataNext);
        result = localDataNext;
        resolvedEntity = queryResultNext;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let animRig = Zombie.getAnimRig(target);
        ZombieAnimRig.processAnimRigStepFourth(zombie, animRig, resolvedEntity, context, options, duration);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static initKinematics(zombie, target) {
        let computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0, targetXNext = 0, localDataAlt = 0;
        targetX = target.positionX;
        localDataNext = target.positionZ;
        workItem = queryResult;
        timeMgr = WeakRef.resolve(target + 1088);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 204));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 212));
        let computedMetricSixth = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        let queryResultNext = Engine.executeHelperVariant383(target);
        Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + ((computedMetricSixth * queryResultNext) - Memory.readFloat32(workItem, 228))));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 216));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 208));
        let computedMetricSeventh = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))));
        zombie.playClip(targetX, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))), Memory.readFloat32(localDataNext));
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieAnimRig.staticDescriptorPrimary));
        Memory.writeBlock128(targetXNext, Memory.readBlock128(ZombieAnimRig.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(targetXNext, queryResultAlt, targetXNext);
        computedMetricFifth = (randomRoll == 0) ? 1.0 : -1.0;
        Memory.writeBlock128(targetXNext, Memory.readBlock128(localData));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(targetXNext, queryResultAux, targetXNext);
        Memory.writeInt64(zombie, 192, 0);
        computedMetricExtra = (randomRollNext == 0) ? 1.0 : -1.0;
        Memory.writeInt32(zombie, 200, 3296329728);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricEighth = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0) + 60.0;
        let computedMetricNinth = RandomGenerator.getGlobal(computedMetricEighth, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemNext = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemNext >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        Memory.writeFloat32(zombie, 180, (computedMetricFifth * computedMetricEighth));
        Memory.writeInt32(zombie, 184, 0);
        let workItemAlt = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = ((((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10) * 20.0) + 0.0) + 175.0;
        Memory.writeFloat32(zombie, 188, computedMetricSlot14);
        let computedMetricSlot15 = RandomGenerator.getGlobal(computedMetricSlot14, 175.0, ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10));
        let computedMetricSlot16 = (((Memory.readInt64(computedMetricSlot15, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot17 = (((Memory.readInt64(computedMetricSlot15, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot18 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)) << 3));
        let computedMetricSlot19 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 397) - ((computedMetricSlot17 >> 1) * 624)) << 3));
        let workItemSixth = (computedMetricSlot18 & 2147483646) | (Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3), ((((-(computedMetricSlot18 & 1)) & 2567483615) ^ computedMetricSlot19) ^ (workItemSixth >> 1)));
        Memory.writeInt64(computedMetricSlot15, 4992, ((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)));
        let workItemSeventh = ((Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) >> 11) & 4294967295;
        let workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) << 7);
        let workItemNinth = 4022730752 & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)))) << 15);
        let workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))));
        let computedMetricSlot20 = (((workItemTenth ^ (workItemTenth >> 18)) * 2.3283064e-10) * 3.1415927) + 0.0;
        Memory.writeFloat32(zombie, 136, (computedMetricExtra * (computedMetricSlot20 + 1.5707964)));
        result = computedMetricSlot15;
        workItem = EngineGlobals.sexyAppInstance;
        computedMetricAlt = 1.0;
        computedMetricAux = 0.5;
        if ((Memory.readInt32(zombie, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            computedMetricSlot21 = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricSlot22 = Engine.executeHelperVariant126(Memory.readInt64(workItem), ((computedMetricSlot21 * computedMetricAux) * computedMetricAux));
            result = computedMetricSlot22;
            computedMetric = computedMetricSlot22;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localDataAlt, (computedMetric + computedMetricAlt));
                targetXNext = zombie.positionX;
                computedMetricSlot23 = zombie.playClip(targetXNext);
                result = computedMetricSlot23;
            }
        }
        return result;
    }

    processAnimRigStepFifth(target) {
        let queryResultAlt = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = this.getArmDropHideLayers();
        let computedMetric = ((Memory.readInt64(queryResult, 8) - Memory.readInt64(queryResult)) >> 3) * 2863311531;
        workItem = Memory.readInt64(queryResult);
        workItemNext = target;
        workItemAlt = queryResult;
        workItemAux = 2863311531;
        if (computedMetric >= 1) {
            workItemExtra = 0;
            workItemFifth = 0;
            do {
                PopAnimRig.setLayerVisible(this, (workItem + workItemExtra), ((workItemNext) & 1));
                workItem = Memory.readInt64(workItemAlt);
                workItemExtra = workItemExtra + 24;
                workItemFifth = workItemFifth + 1;
            } while (workItemFifth < (((Memory.readInt64(workItemAlt, 8) - workItem) >> 3) * (workItemAux)));
        }
        let queryResultNext = this.getArmDropShowLayers();
        let computedMetricNext = ((Memory.readInt64(queryResultNext, 8) - Memory.readInt64(queryResultNext)) >> 3) * (workItemAux);
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext);
        workItemAlt = queryResultNext;
        if (computedMetricNext > 1) {
            workItemAux = ((workItemNext) ^ 1) & 1;
            workItemExtra = 0;
            workItemFifth = 0;
            workItemSixth = 2863311531;
            workItemSeventh = 18446744069414584320;
            do {
                PopAnimRig.setLayerVisible(this, (workItem + workItemExtra), ((workItemNext) & 1));
                queryResultAlt = PopAnimRig.setLayerVisible(this, ((Memory.readInt64(workItemAlt) + workItemExtra) + 24), (workItemAux));
                computedMetricAlt = workItemSeventh + ((((Memory.readInt64(workItemAlt, 8) - Memory.readInt64(workItemAlt)) >> 3) * (workItemSixth)) << 32);
                result = queryResultAlt;
                workItem = Memory.readInt64(workItemAlt);
                workItemExtra = workItemExtra + 48;
                workItemFifth = workItemFifth + 2;
            } while (workItemFifth < (computedMetricAlt >> 32));
        }
        return result;
    }

    static processParticlesSecondary(zombie) {
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataNext = 18;
        localDataAlt = 0;
        localData = 0;
        localDataAux = 0;
        zombie.playClip("particles", 0, 0, localDataAux);
        result = localDataAux;
        workItem = zombie;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let computedMetric = zombie.getHeadDropHideLayers();
        zombie.getHeadParticleLayerName(localDataNext);
        let computedMetricNext = ZombieAnimRig.processAnimRigStep(zombie, computedMetric, localDataNext, 0.75);
        return computedMetricNext;
    }

    static processPopAnimRigStepEighth(zombie, target, context, options) {
        let computedMetricNext = 0, queryResult = 0, randomRoll = 0, workItemSlot15 = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItem = context;
        workItemNext = workItemSlot13;
        workItemAlt = context - 2;
        stepGuard: {
            if (true) {
                if (workItemAlt >= 2) break stepGuard;
                computedMetricNext = ZombieAnimRig.processAnimRigStepVariant15(ZombieAnimRig.staticDescriptorPrimary, result.positionZ, target);
                result = computedMetricNext;
                if ((result & 255) == 0) {
                    return 0;
                }
                localDataNext = 0;
                localDataAlt = ((result) & 255) - 1;
                queryResult = RandomGenerator.getGlobal(result);
                randomRoll = RandomGenerator.nextInt(localDataNext, queryResult, localDataNext);
                Engine.executeHelperVariant291(randomRoll, target, randomRoll, localDataNext);
                workItemTenth = randomRoll;
                if (((Memory.readUint8(options)) & 1) != 0) {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                    Engine.executeHelperVariant46(options, 0);
                    Memory.writeInt64(options, 16, localDataAux);
                    Memory.writeBlock128(options, Memory.readBlock128(localDataNext));
                    Memory.writeInt32(workItemSlot14, (workItemTenth));
                    return 1;
                }
                Memory.writeUint16(options, 0);
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, localDataAux);
                Memory.writeBlock128(options, Memory.readBlock128(localDataNext));
                Memory.writeInt32(workItemSlot14, (workItemTenth));
                return 1;
            }
            if (options != target) {
                workItemSlot15 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                StringUtils.assign(options, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot15);
            }
            Memory.writeInt32(workItemSlot14, 0);
            return 1;
        }
        stepGuardSecond: {
            if ((workItem) == 4) {
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
                workItemAlt = Memory.readInt64(workItemNext, 8) - Memory.readInt64(workItemNext);
                workItemTenth = Memory.readInt64(workItemNext, 8);
                workItemSlot11 = Memory.readInt64(workItemNext);
                if (workItemAlt != 0) {
                    workItemSlot12 = workItemAlt >> 2;
                    if ((workItemSlot12 >> 61) != 0) break stepGuardSecond;
                    allocatedBuffer = Memory.allocate(workItemAlt << 1);
                    localDataNext = allocatedBuffer;
                    localDataAlt = allocatedBuffer;
                    localDataAux = allocatedBuffer + (workItemSlot12 << 3);
                    result = allocatedBuffer;
                    if (workItemSlot11 != workItemTenth) {
                        workItemAlt = (workItemTenth - 4) - workItemSlot11;
                        workItemFifth = (((workItemTenth - 4) - workItemSlot11) >> 2) + 1;
                        stepGuardThird: {
                            if (((workItemAlt >> 2) + 1) < 4) {
                                workItemAux = result;
                                workItemExtra = workItemSlot11;
                            } else {
                                workItemAux = result + ((workItemFifth & 9223372036854775804) << 3);
                                workItemExtra = workItemSlot11 + ((workItemFifth & 9223372036854775804) << 2);
                                workItemSixth = workItemFifth & 9223372036854775804;
                                workItemSeventh = workItemSlot11 + 8;
                                workItemEighth = result + 16;
                                workItemNinth = workItemFifth & 9223372036854775804;
                                do {
                                    computedMetric = simd_scvtf_2d(0.0);
                                    elapsedDuration = simd_scvtf_2d(simd_splat_imm(1));
                                    Memory.writeBlock128(workItemEighth - 16, computedMetric);
                                    Memory.writeBlock128(workItemEighth, elapsedDuration);
                                    workItemSeventh = workItemSeventh + 16;
                                    workItemEighth = workItemEighth + 32;
                                    workItemNinth = workItemNinth - 4;
                                } while (workItemNinth != 0);
                                if (workItemFifth == workItemSixth) break stepGuardThird;
                            }
                            do {
                                Memory.writeFloat64(workItemAux, (Memory.readInt32(workItemExtra)));
                                workItemAux = workItemAux + 8;
                                workItemExtra = workItemExtra + 4;
                            } while (workItemTenth != workItemExtra);
                        }
                        localDataAlt = (result + ((workItemAlt << 1) & 18446744073709551608)) + 8;
                    }
                }
                ZombieAnimRig.processPopAnimRigStepVariant12(localDataNext);
                queryResultNext = RandomGenerator.getGlobal();
                queryResultAlt = ZombieAnimRig.processPopAnimRigStepVariant14(localDataNext, queryResultNext, localDataNext);
                Engine.executeHelperVariant291(queryResultAlt, target, queryResultAlt, localDataExtra);
                workItemTenth = queryResultAlt;
                if (((Memory.readUint8(options)) & 1) == 0) {
                    Memory.writeUint16(options, 0);
                } else {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                }
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, localData);
                Memory.writeBlock128(options, Memory.readBlock128(localDataExtra));
                Memory.writeInt32(workItemSlot14, (workItemTenth));
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
            }
            return 1;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    processAnimRigStepSixth(target, context, options, duration, targetX) {
        let queryResultNext = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResult = this.processPopAnimRigStepEighth(target, options, localData, this.activeAnimLastPlayedVariation, localDataAlt);
        workItemNext = options;
        workItemAlt = context;
        if ((queryResult & 1) != 0) {
            queryResultNext = ZombieAnimRig.processAnimRigStepSeventh(this.popAnimPtr, localData, duration, targetX);
            if ((queryResultNext & 1) != 0) {
                workItem = this.activeAnim;
                if (workItem != -1) {
                    if ((Memory.readUint8(this.popAnimPtr + 178)) != 0) {
                        this.syncRigTransform();
                        workItem = this.activeAnim;
                    }
                }
                this.activeAnimPlayStyle = workItemAlt;
                this.activeAnim = (workItem) + 1;
                this.activeAnimSelectMethod = workItemNext;
                result = this.activeAnimBaseLabel;
                workItemAux = (workItem) + 1;
                if (result != target) {
                    workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemExtra);
                    workItemAux = this.activeAnim;
                }
                this.activeAnimSeqEndCount = 0;
                this.isStateFlagActiveSecondary = Memory.readBlock128(workItemFifth + 20);
                this.isStateFlagActive = Memory.readBlock128(workItemFifth + 8);
                this.cachedHandle = workItemFifth.gridCol;
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    return workItemAux;
                }
                return workItemAux;
            }
        }
        workItemAux = -1;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
        }
        return workItemAux;
    }

    static processAnimRigStepVariant15(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = PlantAnimRig.processAnimRigStepVariant18(zombie, (Memory.readInt64(target, 104) + 104));
        workItemNext = queryResult;
        workItemAlt = Memory.readInt64(target, 104) + 104;
        if ((zombie + 8) == workItemNext) {
            localDataSixth = 0;
            localDataNext = 0;
            queryResultNext = PlantAnimRig.processAnimRigStepVariant19(zombie, localDataExtra, workItemAlt, computedMetric);
            workItemAux = queryResultNext;
            workItemExtra = computedMetric + 8;
            workItemFifth = Memory.readInt64(queryResultNext);
            if (Memory.readInt64(workItemAux) == 0) {
                PlantAnimRig.processAnimRigStepVariant20(zombie, ZombieAnimRig.staticDescriptorPrimary, localDataAux, localDataAlt, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localDataExtra);
                Memory.writeInt64(workItemAux, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
            }
            PlantAnimRig.processAnimRigStepVariant16(((workItemFifth + 64) - 8), workItemFifth.velocityZ);
            Memory.writeInt64((workItemFifth + 64) - 8, localData);
            Memory.writeInt64((workItemFifth + 64), localDataSixth);
            Memory.writeInt64((workItemFifth + 64) + 8, localDataNext);
            workItem = localDataSixth;
            workItemAux = (workItemFifth + 64) - 8;
            workItemFifth = workItemFifth + 64;
            if (localDataNext != 0) {
                Memory.writeInt64(workItem, 16, workItemFifth);
                Memory.writeInt64(workItemExtra, 0);
                Memory.writeInt64(workItemExtra, 8, 0);
            } else {
                Memory.writeInt64(workItemAux, workItemFifth);
            }
            PlantAnimRig.processAnimRigStepVariant16(computedMetric);
            queryResultAlt = PlantAnimRig.processAnimRigStepVariant19(zombie, computedMetric, workItemAlt);
            workItemNext = Memory.readInt64(queryResultAlt);
            workItemAlt = queryResultAlt;
            if (workItemNext == 0) {
                PlantAnimRig.processAnimRigStepVariant20(zombie, ZombieAnimRig.staticDescriptorPrimary, localDataExtra, localDataAux, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localData);
                Memory.writeInt64(workItemAlt, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                workItemNext = localDataFifth;
            }
        }
        let queryResultAux = PlantAnimRig.processAnimRigStepVariant17((workItemNext + 56), target, context);
        return queryResultAux;
    }

    static processGraveBusterStepTertiary(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static processPopAnimRigStepVariant12(zombie) {
        let workItemTenth = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, workItemSlot11 = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0;
        let localData = 0;
        result = zombie;
        workItemSixth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        stepGuardThird: {
            stepGuardFourth: {
                stepGuardSecond: {
                    if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                        workItem = (workItemEighth - workItemSixth) >> 3;
                        if (workItem >= 2) {
                            workItemNext = workItemSixth;
                            computedMetricNext = 0.0;
                            do {
                                workItemTenth = workItemNext;
                                workItemNext = workItemNext + 8;
                                computedMetricNext = computedMetricNext + Memory.readFloat64(workItemTenth);
                            } while (workItemEighth != workItemNext);
                            stepGuard: {
                                if (workItemSixth < workItemEighth) {
                                    workItemNext = workItemSixth;
                                    workItemAlt = ((workItemEighth + (~workItemSixth)) >> 3) + 1;
                                    if ((((workItemEighth + (~workItemNext)) >> 3) + 1) > 3) {
                                        workItemNext = workItemSixth + ((workItemAlt & 4611686018427387900) << 3);
                                        workItemAux = workItemAlt & 4611686018427387900;
                                        workItemExtra = workItemSixth + 16;
                                        workItemFifth = workItemAlt & 4611686018427387900;
                                        elapsedDuration = simd_splat_f64x2(computedMetricNext);
                                        do {
                                            computedMetricAlt = simd_fdiv_2d(Memory.readBlock128(workItemExtra - 16), elapsedDuration);
                                            elapsedDurationNext = simd_fdiv_2d(Memory.readBlock128(workItemExtra), elapsedDuration);
                                            Memory.writeBlock128(workItemExtra - 16, computedMetricAlt);
                                            Memory.writeBlock128(workItemExtra, elapsedDurationNext);
                                            workItemExtra = workItemExtra + 32;
                                            workItemFifth = workItemFifth - 4;
                                        } while (workItemFifth != 0);
                                        if (workItemAlt == workItemAux) break stepGuard;
                                    }
                                    do {
                                        Memory.writeFloat64(workItemNext, (Memory.readFloat64(workItemNext) / computedMetricNext));
                                        workItemNext = workItemNext + 8;
                                    } while (workItemNext < workItemEighth);
                                }
                            }
                            localData = 0;
                            workItemNinth = workItem - 1;
                            if (workItemNinth == 0) break stepGuardSecond;
                            if ((workItemNinth >> 61) != 0) break stepGuardThird;
                            allocatedBuffer = Memory.allocate(workItemNinth << 3);
                            queryResult = Memory.fill(allocatedBuffer, 0, (workItemNinth << 3));
                            result = queryResult;
                            workItemSeventh = allocatedBuffer;
                            workItemNinth = allocatedBuffer + (workItemNinth << 3);
                            break stepGuardFourth;
                        }
                        Memory.writeInt64(zombie, 8, workItemSixth);
                        queryResultNext = PopAnimRig.processPopAnimRigStepVariant13(zombie);
                        result = queryResultNext;
                    }
                    return result;
                }
                workItemSeventh = 0;
            }
            workItem = workItemEighth - 8;
            if (workItem != workItemSixth) {
                Memory.writeFloat64(workItemSeventh, Memory.readFloat64(workItemSixth));
                computedMetricNext = Memory.readFloat64(workItemSixth);
                if ((workItemSixth + 8) != workItem) {
                    workItem = workItemSeventh + 8;
                    workItemNext = workItemSixth + 16;
                    do {
                        Memory.writeFloat64(workItem, (computedMetricNext + Memory.readFloat64(workItemNext - 8)));
                        workItem = workItem + 8;
                        workItemSlot11 = workItemNext;
                        workItemNext = workItemNext + 8;
                        computedMetricNext = computedMetricNext + Memory.readFloat64(workItemSlot11 - 8);
                    } while (workItemEighth != workItemNext);
                }
            }
            Memory.writeInt64(zombie, workItemSeventh);
            Memory.writeInt64(zombie, 8, workItemNinth);
            Memory.writeInt64(zombie, 16, workItemNinth);
            localData = Memory.readInt64(zombie, 16);
            if (workItemSixth != 0) {
                queryResultAlt = Memory.release(workItemSixth);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPopAnimRigStepVariant14(target, context) {
        let workItemSeventh = 0, workItemEighth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = (((Memory.readInt64(target, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(target, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = (((((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItemExtra = (computedMetricAux & 2147483646) | (Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(target + (Memory.readInt64(target, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemExtra >> 1)));
        let computedMetricSeventh = (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 1) - ((computedMetricExtra >> 1) * 624);
        Memory.writeInt64(target, 4992, ((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricEighth = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricNinth = (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 397) - ((computedMetricFifth >> 1) * 624);
        let workItemFifth = ((-((Memory.readInt64(target + (computedMetricSeventh << 3))) & 1)) & 2567483615) ^ Memory.readInt64(target + (computedMetricNinth << 3));
        let workItemSixth = workItemFifth ^ (((Memory.readInt64(target + (computedMetricSeventh << 3)) & 2147483646) | (computedMetricEighth & 18446744071562067968)) >> 1);
        Memory.writeInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3), workItemSixth);
        Memory.writeInt64(target, 4992, computedMetricSeventh);
        workItem = Memory.readInt64(context);
        workItemNext = Memory.readInt64(context, 8) - Memory.readInt64(context);
        workItemAlt = Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3));
        workItemAux = Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3));
        if ((Memory.readInt64(context, 8) - workItem) != 0) {
            workItemSeventh = (2636928640 & ((((workItemAux >> 11) & 4294967295) ^ workItemAux) << 7)) ^ (((workItemAux >> 11) & 4294967295) ^ workItemAux);
            workItemEighth = (2636928640 & ((((workItemAlt >> 11) & 4294967295) ^ workItemAlt) << 7)) ^ (((workItemAlt >> 11) & 4294967295) ^ workItemAlt);
            computedMetricTenth = ((4022730752 & (workItemSeventh << 15)) ^ workItemSeventh) ^ (((4022730752 & (workItemSeventh << 15)) ^ workItemSeventh) >> 18);
            computedMetricSlot11 = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
            workItemNinth = workItemNext;
            workItemNext = workItem;
            workItemAlt = workItemNinth >> 3;
            computedMetric = ((((computedMetricTenth * 4294967296.0) + computedMetricSlot11) * simd_pack_f32x2(0.0, 0.0073242188)) + 0.0)
            do {
                workItemTenth = (computedMetric < Memory.readFloat64(workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3))) ? (((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) : ((workItemAlt - 1) - (((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1));
                workItemSlot11 = (computedMetric < Memory.readFloat64(workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3))) ? workItemNext : ((workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3)) + 8);
                workItemNext = workItemSlot11;
                workItemAlt = workItemTenth;
            } while (workItemAlt != 0);
            return (workItemNext - workItem) >> 3;
        }
        workItemNext = workItem;
        return (workItemNext - workItem) >> 3;
    }

    static processPopAnimRigStepVariant49(zombie, target) {
        let targetXNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let targetX = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        let queryResult = ZombieAnimRig.processDelay(zombie, target, targetX, Memory.readFloat32(target, 12));
        result = queryResult;
        workItemNext = Memory.readInt64(targetX, 8);
        workItemAlt = Memory.readInt64(targetX);
        workItemAux = targetX;
        workItemExtra = targetX + 8;
        if (((workItemNext - workItemAlt) >> 2) >= 1) {
            workItemFifth = 0;
            workItemSixth = 36;
            do {
                targetXNext = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItemAlt + (workItemFifth << 2)) * workItemSixth);
                workItem = targetXNext;
                if ((Memory.readUint8(workItem, 6)) != 0) {
                    if (Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(workItem) << 6)) + 8) != 0) {
                        queryResultNext = ZombieAnimRig.processPopAnimRigStepVariant49(zombie);
                        result = queryResultNext;
                        workItemNext = Memory.readInt64(workItemExtra);
                        workItemAlt = Memory.readInt64(workItemAux);
                    }
                }
                workItemFifth = workItemFifth + 1;
            } while (workItemFifth < ((workItemNext - workItemAlt) >> 2));
        }
        return result;
    }

    static processAnimRigStepSeventh(zombie, target, duration, targetX) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, targetXAux = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, targetXNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, computedMetricAlt = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, targetXAlt = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, computedMetricAux = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        let queryResult = Engine.executeHelperVariant793(zombie, localDataSeventh);
        workItemSlot14 = zombie;
        workItemSlot16 = target;
        workItemSlot19 = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep14 = false;
        shouldJumpStep37 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep12 = false;
            shouldJumpStep13 = false;
            enterBranchStep16 = false;
            shouldJumpStep36 = false;
            while (true) {
                enterBranchStep21 = false;
                shouldJumpStep35 = false;
                while (true) {
                    shouldJumpStep34 = false;
                    if (enterBranchStep21 || (enterBranchStep16 || ((queryResult & 1) != 0))) {
                        enterBranchStep22 = Boolean(enterBranchStep21);
                        if (!enterBranchStep22) {
                            enterBranchStep17 = Boolean(enterBranchStep16);
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                if ((Memory.readUint8(zombie, 177)) != 0) {
                                    Engine.executeHelperVariant796(zombie, zombie.facingDirection, 0, (zombie + 160));
                                    Memory.writeUint8(zombie, 177, 0);
                                }
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                localDataFifth = 0;
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                localDataSixth = 0;
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                computedMetricAux = 1.0;
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieAnimRig.staticDescriptorPrimary));
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                Memory.writeBlock128(localDataSlot12, Memory.readBlock128(ZombieAnimRig.staticDescriptorPrimary));
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                Engine.executeHelperVariant772(localDataAux);
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                computedMetric = Memory.readInt64((Memory.readInt64((zombie.facingDirection) + 24)) + 32) + ((Memory.readFloat32((zombie.facingDirection) + 12)) * 56);
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                workItemNinth = Memory.readInt64(computedMetric, 8);
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                workItemTenth = Memory.readInt64(computedMetric);
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                computedMetricAlt = computedMetric + 8;
                            }
                        }
                        if (!enterBranchStep22) {
                            if (!enterBranchStep17) {
                                workItemSlot20 = computedMetric;
                            }
                        }
                        shouldJumpStep33 = false;
                        if (!enterBranchStep22) {
                            shouldJumpStep32 = false;
                            if (!enterBranchStep17) {
                                shouldJumpStep31 = false;
                                if (((workItemNinth - workItemTenth) >> 2) >= 1) {
                                    localDataNext = localDataSeventh + 24;
                                    localData = localDataSeventh + 48;
                                    workItemSlot15 = localDataTenth + 24;
                                    workItemSlot18 = 36;
                                    workItemSlot21 = 0;
                                    shouldJumpStep30 = false;
                                    do {
                                        computedMetricNext = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 112) + (Memory.readInt32(workItemTenth + (workItemSlot21 << 2)) * workItemSlot18);
                                        workItem = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 72) + (Memory.readInt32(computedMetricNext) << 6)) + 8);
                                        targetXNext = workItemSlot14.facingDirection;
                                        workItemEighth = computedMetricNext;
                                        workItemSlot11 = workItem;
                                        workItemSlot12 = Memory.readInt32(workItemTenth + (workItemSlot21 << 2));
                                        workItemSlot13 = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 112);
                                        workItemSlot17 = (Memory.readInt64((workItemSlot14.facingDirection) + 72) + (Memory.readInt32(computedMetricNext) << 6)) + 8;
                                        shouldJumpStep29 = false;
                                        if (workItemSlot11 != 0) {
                                            targetXAlt = workItemSlot11.positionX;
                                            if ((Memory.readUint8((workItemSlot13 + (workItemSlot12 * workItemSlot18)) + 6)) != 0) {
                                                Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemSlot11 + 32));
                                                Memory.writeBlock128(localDataSlot12, Memory.readBlock128(workItemSlot11 + 48));
                                                computedMetricAux = workItemSlot11.velocityZ;
                                            } else {
                                                Engine.executeHelperVariant795(workItemSlot14, targetXNext, workItemEighth, localDataSlot12, localDataAux);
                                            }
                                            localDataSlot11 = 1.0;
                                            Memory.writeBlock128(localDataTenth, Memory.readBlock128(localDataAlt));
                                            Engine.executeHelperVariant772(workItemSlot15);
                                            localDataSlot11 = computedMetricAux;
                                            Memory.writeBlock128(localDataTenth, Memory.readBlock128(localDataSlot12));
                                            Memory.writeBlock128(workItemSlot15, Memory.readBlock128(localDataAux));
                                            shouldJumpStep28 = false;
                                            if (Memory.readInt64(workItemSlot17) != 0) {
                                                localDataEighth = 0;
                                                localDataNinth = 0;
                                                localDataSeventh = 0;
                                                workItemNinth = targetXAlt + 8;
                                                shouldJumpStep27 = false;
                                                if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                                                    localDataNinth = Memory.readInt64(workItemNinth, 16);
                                                    Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItemNinth));
                                                } else {
                                                    workItemSlot17 = Memory.readInt64(targetXAlt, 16);
                                                    if (workItemSlot17 >= -16) break stepGuard;
                                                    targetXNext = targetXAlt.positionX;
                                                    shouldJumpStep26 = false;
                                                    if (workItemSlot17 < 23) {
                                                        localDataSeventh = workItemSlot17 << 1;
                                                        if (workItemSlot17 != 0) {
                                                            shouldJumpStep26 = true;
                                                        }
                                                    } else {
                                                        allocatedBuffer = Memory.allocate((workItemSlot17 + 16) & 18446744073709551600);
                                                        localDataSeventh = ((workItemSlot17 + 16) & 18446744073709551600) | 1;
                                                        workItemSlot15 = workItemSlot14;
                                                        targetXAlt = computedMetricAlt;
                                                        workItemSlot18 = allocatedBuffer;
                                                        Memory.copy(workItemSlot18, targetXNext, workItemSlot17);
                                                    }
                                                    if (shouldJumpStep26) {
                                                        shouldJumpStep27 = true;
                                                    }
                                                    if (!shouldJumpStep27) {
                                                        Memory.writeUint8(workItemSlot18 + workItemSlot17, 0);
                                                        workItemSlot18 = 36;
                                                    }
                                                }
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                                if (!shouldJumpStep28) {
                                                    Memory.writeInt64(localDataNext, 16, localDataSlot11);
                                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataTenth));
                                                    StringUtils.copy(localData, workItemSlot15);
                                                    ZombieAnimRig.processAnimRigStepVariant9(localDataExtra, localDataSeventh);
                                                }
                                            }
                                            if (shouldJumpStep28) {
                                                shouldJumpStep29 = true;
                                            }
                                            if (!shouldJumpStep29) {
                                                workItemNinth = Memory.readInt64(computedMetricAlt);
                                                workItemTenth = Memory.readInt64(workItemSlot20);
                                            }
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                            break;
                                        }
                                        workItemSlot21 = workItemSlot21 + 1;
                                    } while (workItemSlot21 < ((workItemNinth - workItemTenth) >> 2));
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                        if (!shouldJumpStep34) {
                            if (!enterBranchStep22) {
                                if (!enterBranchStep17) {
                                    Memory.writeFloat32(workItemSlot14, 112, duration);
                                }
                            }
                            if (!enterBranchStep22) {
                                if (!enterBranchStep17) {
                                    Memory.writeInt32(workItemSlot14, 116, 0);
                                }
                            }
                            if (!enterBranchStep22) {
                                if (!enterBranchStep17) {
                                    Memory.writeFloat32(workItemSlot14, 120, targetX);
                                }
                            }
                            if (!enterBranchStep22) {
                                if (!enterBranchStep17) {
                                    if (Memory.readInt64(Memory.readInt64(workItemSlot14, 104)) == 0) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                            }
                            if (enterBranchStep22 || (enterBranchStep17 || (!shouldJumpStep13))) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                                if (!enterBranchStep23) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (!enterBranchStep18) {
                                        localDataSeventh = 0;
                                        localDataEighth = 0;
                                        localDataNinth = 0;
                                        queryResultNext = Engine.executeHelperVariant793(workItemSlot14, localDataSeventh);
                                        if ((queryResultNext & 1) == 0) {
                                            workItemSlot14 = 0;
                                            ZombieAnimRig.processAnimRigStepEighth(localDataExtra, localDataFifth);
                                            return workItemSlot14;
                                        }
                                        Engine.executeHelperVariant709(workItemSlot16, localDataSeventh);
                                        queryResultAlt = Engine.executeHelperVariant6((Memory.readInt64(Memory.readInt64(workItemSlot14, 104)) + 64), localDataSeventh);
                                        result = queryResultAlt;
                                        if ((Memory.readInt64(Memory.readInt64(workItemSlot14, 104)) + 72) == result) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep9 = false;
                                    }
                                }
                                if (enterBranchStep23 || (enterBranchStep18 || (!shouldJumpFirst))) {
                                    enterBranchStep24 = Boolean(enterBranchStep23);
                                    if (!enterBranchStep24) {
                                        skipSectionStep19 = Boolean(enterBranchStep18);
                                        if (!skipSectionStep19) {
                                            computedMetricAlt = result.velocityX;
                                        }
                                    }
                                    if (enterBranchStep24 || (!skipSectionStep19)) {
                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                        if (enterBranchStep25 || ((localDataSeventh & 1) != 0)) {
                                            enterBranchStep21 = false;
                                            Memory.release(localDataNinth);
                                        }
                                    }
                                    skipSectionStep19 = false;
                                    enterBranchStep16 = false;
                                    if ((computedMetricAlt) == -1) {
                                        workItemSlot14 = 0;
                                        ZombieAnimRig.processAnimRigStepEighth(localDataExtra, localDataFifth);
                                        return workItemSlot14;
                                    }
                                    result = workItemSlot14 + 72;
                                    if (result != workItemSlot16) {
                                        workItemNext = (((Memory.readUint8(workItemSlot16)) & 1) == 0) ? ((Memory.readUint8(workItemSlot16)) >> 1) : Memory.readInt64(workItemSlot16, 8);
                                        StringUtils.assign(result, ((((Memory.readUint8(workItemSlot16)) & 1) != 0) ? Memory.readInt64(workItemSlot16, 16) : (workItemSlot16 + 1)), workItemNext);
                                    }
                                    localDataSeventh = 0;
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    queryResultAux = Engine.executeHelperVariant793(workItemSlot14, localDataSeventh);
                                    shouldJumpSixth = false;
                                    if ((queryResultAux & 1) == 0) {
                                        Memory.writeUint8(workItemSlot14, 177, 1);
                                        shouldJumpSixth = true;
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        workItemAlt = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 40) - Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 32);
                                        targetXNext = workItemSlot14.facingDirection;
                                        shouldJumpSeventh = false;
                                        if ((computedMetricAlt) >= ((workItemAlt >> 3) * 3067833783)) {
                                            Memory.writeUint8(workItemSlot14, 178, 0);
                                            Memory.writeUint8(workItemSlot14, 177, 1);
                                            shouldJumpSeventh = true;
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeUint16(workItemSlot14, 178, 1);
                                            Memory.writeUint16(targetXNext, 8, 0);
                                            Memory.writeFloat32(targetXNext, 12, computedMetricAlt);
                                            Memory.writeInt32(targetXNext, 16, 0);
                                            shouldJumpEighth = false;
                                            if (Memory.readFloat32(workItemSlot14, 120) != 0.0) {
                                                Memory.writeUint8(workItemSlot14, 177, 1);
                                                shouldJumpEighth = true;
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                ZombieAnimRig.processPopAnimRigStepVariant49(workItemSlot14, targetXNext, 0);
                                                Memory.writeUint8(workItemSlot14, 177, 1);
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep12 = true;
                                }
                            }
                        }
                    } else {
                        return 0;
                        Engine.executeHelperVariant793(workItemSlot14, workItemSlot16);
                        localDataSeventh = 0;
                        localDataEighth = 0;
                        localDataNinth = 0;
                        queryResultExtra = Engine.executeHelperVariant793(workItemSlot14, localDataSeventh);
                        computedMetricAlt = Memory.readInt32((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 56);
                        shouldJumpStep11 = false;
                        if ((queryResultExtra & 1) != 0) {
                            workItemAux = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 40) - Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 32);
                            targetXNext = workItemSlot14.facingDirection;
                            shouldJumpStep10 = false;
                            if ((computedMetricAlt) < ((workItemAux >> 3) * 3067833783)) {
                                Memory.writeUint16(workItemSlot14, 178, 1);
                                Memory.writeUint16(targetXNext, 8, 0);
                                Memory.writeFloat32(targetXNext, 12, computedMetricAlt);
                                Memory.writeInt32(targetXNext, 16, 0);
                                if (Memory.readFloat32(workItemSlot14, 120) != 0.0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    ZombieAnimRig.processPopAnimRigStepVariant49(workItemSlot14, targetXNext, 0);
                                    shouldJumpStep10 = true;
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                Memory.writeUint8(workItemSlot14, 178, 0);
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    shouldJumpStep15 = false;
                    shouldJumpStep20 = false;
                    if (!shouldJumpStep14) {
                        if (!shouldJumpStep12) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                        }
                        if (!skipSectionSecond) {
                            workItemExtra = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 96) - Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 88);
                        }
                        if (!skipSectionSecond) {
                            workItemNinth = workItemSlot14.facingDirection;
                        }
                        if (!skipSectionSecond) {
                            if ((workItemExtra >> 4) >= 1) {
                                computedMetricAlt = 0;
                                workItemSlot15 = 0;
                                workItemSlot16 = 1;
                                do {
                                    workItemFifth = workItemNinth;
                                    workItemNinth = Memory.readInt64((workItemNinth.maxBaseHealth + computedMetricAlt) + 8);
                                    workItemSlot17 = Memory.readInt64(workItemFifth, 72);
                                    if (workItemNinth != 0) {
                                        targetXAux = ZombieAnimRig.processAnimRigStepVariant10(localDataExtra, (workItemNinth.positionX + 8));
                                        result = targetXAux;
                                        workItemNinth = workItemSlot17 + computedMetricAlt;
                                        if (targetXAlt != result) {
                                            Memory.writeUint8(workItemNinth, 56, (workItemSlot16));
                                            Memory.writeBlock128(workItemNinth + 16, Memory.readBlock128(result + 80));
                                            Memory.writeBlock128(workItemNinth + 32, Memory.readBlock128(result + 56));
                                            Memory.writeInt64(workItemNinth, 48, result.maxBaseHealth);
                                        } else {
                                            Memory.writeUint8(workItemNinth, 56, 0);
                                        }
                                    }
                                    workItemSixth = Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 96) - Memory.readInt64((Memory.readInt64((workItemSlot14.facingDirection) + 24)) + 88);
                                    workItemNinth = workItemSlot14.facingDirection;
                                    computedMetricAlt = computedMetricAlt + 64;
                                    workItemSlot15 = workItemSlot15 + 1;
                                } while (workItemSlot15 < (workItemSixth >> 4));
                            }
                        }
                        do {
                            if (!skipSectionSecond) {
                                workItemNinth = localDataSixth;
                            }
                            shouldJumpFifth = false;
                            if (!skipSectionSecond) {
                                shouldJumpFourth = false;
                                if (workItemNinth != 0) {
                                    workItemSlot11 = Memory.readInt64(workItemSlot14, 8);
                                    if (workItemSlot11 != 0) {
                                        do {
                                            workItemTenth = workItemSlot11;
                                            workItemSlot11 = Memory.readInt64(workItemSlot11);
                                        } while (Memory.readInt64(workItemTenth) != 0);
                                    } else {
                                        workItemTenth = Memory.readInt64(workItemSlot14, 16);
                                        workItemSlot11 = workItemSlot14 + 16;
                                        if (Memory.readInt64(workItemTenth) != workItemSlot14) {
                                            do {
                                                workItemSeventh = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                                                workItemTenth = Memory.readInt64(Memory.readInt64(workItemSlot11) + 16);
                                                workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                                            } while (workItemSeventh);
                                        }
                                    }
                                    localDataExtra = workItemTenth;
                                    localDataSixth = workItemNinth - 1;
                                    Engine.executeHelperVariant123(localDataFifth, workItemSlot14);
                                    shouldJumpThird = false;
                                    if (((workItemSlot14.positionZ) & 1) == 0) {
                                        Memory.release(workItemSlot14);
                                        shouldJumpThird = true;
                                    }
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.release(workItemSlot14.prevPositionX);
                                        Memory.release(workItemSlot14);
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                        } while (shouldJumpFifth);
                        if (!skipSectionSecond) {
                            workItemSlot14 = 1;
                        }
                        if (!skipSectionSecond) {
                            ZombieAnimRig.processAnimRigStepEighth(localDataExtra, localDataFifth);
                        }
                        if (!skipSectionSecond) {
                            return workItemSlot14;
                        }
                        skipSectionSecond = false;
                        computedMetricAlt = -1;
                        if ((localDataSeventh & 1) != 0) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            shouldJumpStep15 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        enterBranchStep21 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep16 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
            }
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    static processDelay(zombie, target, context) {
        let targetX = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let computedMetricTenth = 0, allocatedBufferFifth = 0, workItemTenth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, skipSectionStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, skipSectionStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, skipSectionStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, skipSectionStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, skipSectionStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, skipSectionStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, skipSectionStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, enterBranchStep130 = false, enterBranchStep131 = false, enterBranchStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, skipSectionStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, skipSectionStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, skipSectionStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, skipSectionStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, skipSectionStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, skipSectionStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, enterBranchStep218 = false, enterBranchStep219 = false, enterBranchStep220 = false, enterBranchStep221 = false, skipSectionStep222 = false, skipSectionStep223 = false, shouldJumpStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, shouldJumpStep228 = false, shouldJumpStep229 = false, shouldJumpStep230 = false, shouldJumpStep231 = false, shouldJumpStep232 = false, shouldJumpStep233 = false, shouldJumpStep234 = false, shouldJumpStep235 = false, shouldJumpStep236 = false, shouldJumpStep237 = false, shouldJumpStep238 = false, shouldJumpStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, enterBranchStep243 = false, enterBranchStep244 = false, enterBranchStep245 = false, enterBranchStep246 = false, enterBranchStep247 = false, enterBranchStep248 = false, enterBranchStep249 = false, enterBranchStep250 = false, enterBranchStep251 = false, enterBranchStep252 = false, enterBranchStep253 = false, enterBranchStep254 = false, enterBranchStep255 = false, shouldJumpStep256 = false, shouldJumpStep257 = false, shouldJumpStep258 = false, shouldJumpStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, shouldJumpStep262 = false, shouldJumpStep263 = false, shouldJumpStep264 = false, shouldJumpStep265 = false, shouldJumpStep266 = false, shouldJumpStep267 = false, shouldJumpStep268 = false, shouldJumpStep269 = false, shouldJumpStep270 = false, shouldJumpStep271 = false, shouldJumpStep272 = false, shouldJumpStep273 = false, shouldJumpStep274 = false, shouldJumpStep275 = false, shouldJumpStep276 = false, shouldJumpStep277 = false, shouldJumpStep278 = false, shouldJumpStep279 = false, shouldJumpStep280 = false, shouldJumpStep281 = false, shouldJumpStep282 = false, shouldJumpStep283 = false, shouldJumpStep284 = false, shouldJumpStep285 = false, shouldJumpStep286 = false, shouldJumpStep287 = false, shouldJumpStep288 = false, shouldJumpStep289 = false, shouldJumpStep290 = false, shouldJumpStep291 = false, shouldJumpStep292 = false, shouldJumpStep293 = false, shouldJumpStep294 = false, enterBranchStep295 = false, enterBranchStep296 = false, enterBranchStep297 = false, enterBranchStep298 = false, enterBranchStep299 = false, enterBranchStep300 = false, enterBranchStep301 = false, enterBranchStep302 = false, enterBranchStep303 = false, enterBranchStep304 = false, enterBranchStep305 = false, enterBranchStep306 = false, enterBranchStep307 = false, enterBranchStep308 = false, enterBranchStep309 = false, enterBranchStep310 = false, enterBranchStep311 = false, enterBranchStep312 = false, enterBranchStep313 = false, enterBranchStep314 = false, enterBranchStep315 = false, skipSectionStep316 = false, shouldJumpStep317 = false, shouldJumpStep318 = false, shouldJumpStep319 = false, shouldJumpStep320 = false, shouldJumpStep321 = false, shouldJumpStep322 = false, shouldJumpStep323 = false, shouldJumpStep324 = false, shouldJumpStep325 = false, shouldJumpStep326 = false, shouldJumpStep327 = false, shouldJumpStep328 = false, shouldJumpStep329 = false, shouldJumpStep330 = false, shouldJumpStep331 = false, shouldJumpStep332 = false, shouldJumpStep333 = false, shouldJumpStep334 = false, shouldJumpStep335 = false, shouldJumpStep336 = false, shouldJumpStep337 = false, shouldJumpStep338 = false, shouldJumpStep339 = false, shouldJumpStep340 = false, shouldJumpStep341 = false, shouldJumpStep342 = false, shouldJumpStep343 = false, shouldJumpStep344 = false, shouldJumpStep345 = false, shouldJumpStep346 = false, shouldJumpStep347 = false, shouldJumpStep348 = false, shouldJumpStep349 = false, shouldJumpStep350 = false, shouldJumpStep351 = false, shouldJumpStep352 = false, shouldJumpStep353 = false, shouldJumpStep354 = false, shouldJumpStep355 = false, shouldJumpStep356 = false, shouldJumpStep357 = false, shouldJumpStep358 = false, shouldJumpStep359 = false, shouldJumpStep360 = false, shouldJumpStep361 = false, shouldJumpStep362 = false, shouldJumpStep363 = false, shouldJumpStep364 = false, shouldJumpStep365 = false, shouldJumpStep366 = false, enterBranchStep367 = false, enterBranchStep368 = false, enterBranchStep369 = false, enterBranchStep370 = false, enterBranchStep371 = false, enterBranchStep372 = false, enterBranchStep373 = false, enterBranchStep374 = false, enterBranchStep375 = false, enterBranchStep376 = false, enterBranchStep377 = false, enterBranchStep378 = false, enterBranchStep379 = false, enterBranchStep380 = false, enterBranchStep381 = false, enterBranchStep382 = false, enterBranchStep383 = false, enterBranchStep384 = false, enterBranchStep385 = false, enterBranchStep386 = false, enterBranchStep387 = false, enterBranchStep388 = false, enterBranchStep389 = false, enterBranchStep390 = false, enterBranchStep391 = false, enterBranchStep392 = false, shouldJumpStep393 = false, shouldJumpStep394 = false, shouldJumpStep395 = false, shouldJumpStep396 = false, shouldJumpStep397 = false, shouldJumpStep398 = false, shouldJumpStep399 = false, shouldJumpStep400 = false, shouldJumpStep401 = false, shouldJumpStep402 = false, shouldJumpStep403 = false, shouldJumpStep404 = false, shouldJumpStep405 = false, shouldJumpStep406 = false, shouldJumpStep407 = false, shouldJumpStep408 = false, shouldJumpStep409 = false, shouldJumpStep410 = false, shouldJumpStep411 = false, shouldJumpStep412 = false, shouldJumpStep413 = false, shouldJumpStep414 = false, shouldJumpStep415 = false, shouldJumpStep416 = false, shouldJumpStep417 = false, shouldJumpStep418 = false, shouldJumpStep419 = false, shouldJumpStep420 = false, shouldJumpStep421 = false, shouldJumpStep422 = false, shouldJumpStep423 = false, shouldJumpStep424 = false, shouldJumpStep425 = false, shouldJumpStep426 = false, shouldJumpStep427 = false, shouldJumpStep428 = false, shouldJumpStep429 = false, shouldJumpStep430 = false, shouldJumpStep431 = false, shouldJumpStep432 = false, shouldJumpStep433 = false, shouldJumpStep434 = false, shouldJumpStep435 = false, shouldJumpStep436 = false, shouldJumpStep437 = false, shouldJumpStep438 = false, shouldJumpStep439 = false, shouldJumpStep440 = false, shouldJumpStep441 = false, shouldJumpStep442 = false, shouldJumpStep443 = false, shouldJumpStep444 = false, shouldJumpStep445 = false, shouldJumpStep446 = false, shouldJumpStep447 = false, shouldJumpStep448 = false, shouldJumpStep449 = false, shouldJumpStep450 = false, shouldJumpStep451 = false, shouldJumpStep452 = false, shouldJumpStep453 = false, shouldJumpStep454 = false, shouldJumpStep455 = false, shouldJumpStep456 = false, shouldJumpStep457 = false, shouldJumpStep458 = false, shouldJumpStep459 = false, shouldJumpStep460 = false, shouldJumpStep461 = false, shouldJumpStep462 = false, shouldJumpStep463 = false, shouldJumpStep464 = false, shouldJumpStep465 = false, shouldJumpStep466 = false, shouldJumpStep467 = false, shouldJumpStep468 = false, shouldJumpStep469 = false, shouldJumpStep470 = false, shouldJumpStep471 = false, shouldJumpStep472 = false, shouldJumpStep473 = false, shouldJumpStep474 = false, shouldJumpStep475 = false, shouldJumpStep476 = false, enterBranchStep477 = false, enterBranchStep478 = false, enterBranchStep479 = false, enterBranchStep480 = false, enterBranchStep481 = false, enterBranchStep482 = false, enterBranchStep483 = false, enterBranchStep484 = false, enterBranchStep485 = false, enterBranchStep486 = false, enterBranchStep487 = false, enterBranchStep488 = false, enterBranchStep489 = false, enterBranchStep490 = false, enterBranchStep491 = false, shouldJumpStep492 = false, shouldJumpStep493 = false, shouldJumpStep494 = false, shouldJumpStep495 = false, enterBranchStep496 = false, enterBranchStep497 = false, enterBranchStep498 = false, enterBranchStep499 = false, shouldJumpStep500 = false, shouldJumpStep501 = false, shouldJumpStep502 = false, shouldJumpStep503 = false, shouldJumpStep504 = false, shouldJumpStep505 = false, shouldJumpStep506 = false, shouldJumpStep507 = false, enterBranchStep508 = false, enterBranchStep509 = false, enterBranchStep510 = false, enterBranchStep511 = false, enterBranchStep512 = false, shouldJumpStep513 = false, shouldJumpStep514 = false, shouldJumpStep515 = false, shouldJumpStep516 = false, shouldJumpStep517 = false, shouldJumpStep518 = false, shouldJumpStep519 = false, shouldJumpStep520 = false, shouldJumpStep521 = false, shouldJumpStep522 = false, shouldJumpStep523 = false, shouldJumpStep524 = false, shouldJumpStep525 = false, shouldJumpStep526 = false, shouldJumpStep527 = false, shouldJumpStep528 = false, shouldJumpStep529 = false, shouldJumpStep530 = false, shouldJumpStep531 = false, shouldJumpStep532 = false, shouldJumpStep533 = false, shouldJumpStep534 = false, shouldJumpStep535 = false, shouldJumpStep536 = false, shouldJumpStep537 = false, shouldJumpStep538 = false, shouldJumpStep539 = false, shouldJumpStep540 = false, shouldJumpStep541 = false, shouldJumpStep542 = false, shouldJumpStep543 = false, shouldJumpStep544 = false, shouldJumpStep545 = false, shouldJumpStep546 = false, shouldJumpStep547 = false, shouldJumpStep548 = false, shouldJumpStep549 = false, shouldJumpStep550 = false, shouldJumpStep551 = false, shouldJumpStep552 = false, shouldJumpStep553 = false, shouldJumpStep554 = false, shouldJumpStep555 = false, shouldJumpStep556 = false, shouldJumpStep557 = false, shouldJumpStep558 = false, shouldJumpStep559 = false, shouldJumpStep560 = false, shouldJumpStep561 = false, shouldJumpStep562 = false, shouldJumpStep563 = false, shouldJumpStep564 = false, shouldJumpStep565 = false, shouldJumpStep566 = false, shouldJumpStep567 = false, shouldJumpStep568 = false, shouldJumpStep569 = false, shouldJumpStep570 = false, shouldJumpStep571 = false, shouldJumpStep572 = false, shouldJumpStep573 = false, shouldJumpStep574 = false, shouldJumpStep575 = false, shouldJumpStep576 = false, shouldJumpStep577 = false, shouldJumpStep578 = false, shouldJumpStep579 = false, shouldJumpStep580 = false, shouldJumpStep581 = false, shouldJumpStep582 = false, shouldJumpStep583 = false, shouldJumpStep584 = false, shouldJumpStep585 = false, shouldJumpStep586 = false, enterBranchStep587 = false, enterBranchStep588 = false, enterBranchStep589 = false, enterBranchStep590 = false, enterBranchStep591 = false, enterBranchStep592 = false, enterBranchStep593 = false, enterBranchStep594 = false, enterBranchStep595 = false, enterBranchStep596 = false, enterBranchStep597 = false, enterBranchStep598 = false, shouldJumpStep599 = false, shouldJumpStep600 = false, shouldJumpStep601 = false, shouldJumpStep602 = false, shouldJumpStep603 = false, shouldJumpStep604 = false, shouldJumpStep605 = false, shouldJumpStep606 = false, shouldJumpStep607 = false, shouldJumpStep608 = false, shouldJumpStep609 = false, shouldJumpStep610 = false, shouldJumpStep611 = false, shouldJumpStep612 = false, shouldJumpStep613 = false, shouldJumpStep614 = false, shouldJumpStep615 = false, shouldJumpStep616 = false, shouldJumpStep617 = false, shouldJumpStep618 = false, enterBranchStep619 = false, enterBranchStep620 = false, enterBranchStep621 = false, enterBranchStep622 = false, enterBranchStep623 = false, enterBranchStep624 = false, enterBranchStep625 = false, enterBranchStep626 = false, enterBranchStep627 = false, enterBranchStep628 = false, enterBranchStep629 = false, shouldJumpStep630 = false, shouldJumpStep631 = false, shouldJumpStep632 = false, shouldJumpStep633 = false, shouldJumpStep634 = false, shouldJumpStep635 = false, shouldJumpStep636 = false, shouldJumpStep637 = false, shouldJumpStep638 = false, shouldJumpStep639 = false, shouldJumpStep640 = false, shouldJumpStep641 = false, shouldJumpStep642 = false, shouldJumpStep643 = false, shouldJumpStep644 = false, shouldJumpStep645 = false, shouldJumpStep646 = false, shouldJumpStep647 = false, shouldJumpStep648 = false;
        let workItem = 0, queryResult = 0, allocatedBuffer = 0, workItemNext = 0, allocatedBufferNext = 0, workItemAlt = 0, allocatedBufferAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferAux = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, workItemAux = 0, computedMetricNext = 0, allocatedBufferExtra = 0;
        let result = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        Memory.writeUint8(target, 11, 0);
        let computedMetricNinth = ((context.gridCol - context.positionZ) >> 4) * 2863311531;
        result = zombie;
        workItemNinth = context.positionZ;
        computedMetricFifth = context;
        computedMetricSixth = target;
        computedMetricEighth = zombie;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep21 = false;
        shouldJumpStep27 = false;
        shouldJumpStep32 = false;
        shouldJumpStep39 = false;
        shouldJumpStep51 = false;
        shouldJumpStep63 = false;
        shouldJumpStep72 = false;
        shouldJumpStep83 = false;
        shouldJumpStep92 = false;
        shouldJumpStep100 = false;
        shouldJumpStep108 = false;
        shouldJumpStep116 = false;
        shouldJumpStep120 = false;
        shouldJumpStep158 = false;
        shouldJumpStep163 = false;
        shouldJumpStep168 = false;
        shouldJumpStep172 = false;
        shouldJumpStep176 = false;
        shouldJumpStep180 = false;
        enterBranchStep218 = false;
        enterBranchStep219 = false;
        shouldJumpStep227 = false;
        shouldJumpStep280 = false;
        enterBranchStep295 = false;
        shouldJumpStep334 = false;
        enterBranchStep367 = false;
        enterBranchStep368 = false;
        shouldJumpStep413 = false;
        shouldJumpStep438 = false;
        shouldJumpStep459 = false;
        shouldJumpStep552 = false;
        shouldJumpStep567 = false;
        shouldJumpStep648 = false;
        while (true) {
            shouldJumpStep412 = false;
            shouldJumpStep437 = false;
            shouldJumpStep458 = false;
            shouldJumpStep551 = false;
            shouldJumpStep566 = false;
            shouldJumpStep647 = false;
            while (enterBranchStep368 || true) {
                enterBranchStep369 = Boolean(enterBranchStep368);
                shouldJumpStep411 = false;
                shouldJumpStep436 = false;
                shouldJumpStep457 = false;
                shouldJumpStep550 = false;
                shouldJumpStep565 = false;
                shouldJumpStep646 = false;
                while (enterBranchStep369 || (enterBranchStep367 || true)) {
                    enterBranchStep370 = Boolean(enterBranchStep369);
                    shouldJumpStep393 = false;
                    if (!enterBranchStep370) {
                        if (enterBranchStep367) {
                            shouldJumpStep393 = true;
                        }
                        if (!shouldJumpStep393) {
                            shouldJumpStep333 = false;
                        }
                    }
                    if (shouldJumpStep393) {
                        shouldJumpStep411 = true;
                        break;
                    }
                    shouldJumpStep410 = false;
                    shouldJumpStep435 = false;
                    shouldJumpStep456 = false;
                    enterBranchStep477 = false;
                    shouldJumpStep549 = false;
                    shouldJumpStep564 = false;
                    shouldJumpStep645 = false;
                    while (true) {
                        shouldJumpStep548 = false;
                        shouldJumpStep563 = false;
                        shouldJumpStep644 = false;
                        while (enterBranchStep477 || (enterBranchStep370 || (enterBranchStep295 || true))) {
                            enterBranchStep478 = Boolean(enterBranchStep477);
                            if (!enterBranchStep478) {
                                enterBranchStep371 = Boolean(enterBranchStep370);
                                if (!enterBranchStep371) {
                                    enterBranchStep296 = Boolean(enterBranchStep295);
                                    if (!enterBranchStep296) {
                                        shouldJumpStep226 = false;
                                        shouldJumpStep279 = false;
                                    }
                                    shouldJumpStep332 = false;
                                }
                                shouldJumpStep409 = false;
                                shouldJumpStep434 = false;
                                shouldJumpStep455 = false;
                            }
                            shouldJumpStep547 = false;
                            shouldJumpStep562 = false;
                            shouldJumpStep643 = false;
                            while (enterBranchStep478 || (enterBranchStep371 || (enterBranchStep296 || (enterBranchStep219 || true)))) {
                                enterBranchStep479 = Boolean(enterBranchStep478);
                                if (!enterBranchStep479) {
                                    enterBranchStep372 = Boolean(enterBranchStep371);
                                    if (!enterBranchStep372) {
                                        enterBranchStep297 = Boolean(enterBranchStep296);
                                        if (!enterBranchStep297) {
                                            enterBranchStep220 = Boolean(enterBranchStep219);
                                            shouldJumpStep225 = false;
                                            shouldJumpStep278 = false;
                                        }
                                        shouldJumpStep331 = false;
                                    }
                                    shouldJumpStep408 = false;
                                    shouldJumpStep433 = false;
                                    shouldJumpStep454 = false;
                                }
                                shouldJumpStep546 = false;
                                shouldJumpStep561 = false;
                                enterBranchStep587 = false;
                                shouldJumpStep642 = false;
                                while (true) {
                                    enterBranchStep619 = false;
                                    shouldJumpStep641 = false;
                                    while (true) {
                                        shouldJumpStep640 = false;
                                        if (enterBranchStep619 || (enterBranchStep587 || (enterBranchStep479 || (enterBranchStep372 || (enterBranchStep297 || (enterBranchStep220 || (enterBranchStep218 || (computedMetricNinth >= 1)))))))) {
                                            enterBranchStep620 = Boolean(enterBranchStep619);
                                            if (!enterBranchStep620) {
                                                enterBranchStep588 = Boolean(enterBranchStep587);
                                                if (!enterBranchStep588) {
                                                    enterBranchStep480 = Boolean(enterBranchStep479);
                                                    if (!enterBranchStep480) {
                                                        enterBranchStep373 = Boolean(enterBranchStep372);
                                                        if (!enterBranchStep373) {
                                                            enterBranchStep298 = Boolean(enterBranchStep297);
                                                            if (!enterBranchStep298) {
                                                                enterBranchStep221 = Boolean(enterBranchStep220);
                                                                shouldJumpStep224 = false;
                                                                if (!enterBranchStep221) {
                                                                    if (enterBranchStep218) {
                                                                        shouldJumpStep224 = true;
                                                                    }
                                                                    if (!shouldJumpStep224) {
                                                                        workItemSeventh = localDataFifth | 1;
                                                                        workItemEighth = 0;
                                                                        shouldJumpFourth = false;
                                                                        shouldJumpStep10 = false;
                                                                        shouldJumpStep20 = false;
                                                                        shouldJumpStep26 = false;
                                                                        shouldJumpStep31 = false;
                                                                        shouldJumpStep38 = false;
                                                                        shouldJumpStep50 = false;
                                                                        shouldJumpStep62 = false;
                                                                        shouldJumpStep71 = false;
                                                                        shouldJumpStep82 = false;
                                                                        shouldJumpStep91 = false;
                                                                        shouldJumpStep99 = false;
                                                                        shouldJumpStep107 = false;
                                                                        shouldJumpStep115 = false;
                                                                        shouldJumpStep119 = false;
                                                                        shouldJumpStep157 = false;
                                                                        shouldJumpStep162 = false;
                                                                        shouldJumpStep167 = false;
                                                                        shouldJumpStep171 = false;
                                                                        shouldJumpStep175 = false;
                                                                        shouldJumpStep179 = false;
                                                                    }
                                                                }
                                                                if (shouldJumpStep224) {
                                                                    shouldJumpStep225 = true;
                                                                }
                                                                shouldJumpStep277 = false;
                                                            }
                                                            shouldJumpStep330 = false;
                                                        }
                                                        shouldJumpStep407 = false;
                                                        shouldJumpStep432 = false;
                                                        shouldJumpStep453 = false;
                                                    }
                                                    shouldJumpStep545 = false;
                                                    shouldJumpStep560 = false;
                                                }
                                            }
                                            shouldJumpStep639 = false;
                                            if (enterBranchStep620 || (enterBranchStep588 || (enterBranchStep480 || (enterBranchStep373 || (enterBranchStep298 || (!shouldJumpStep225)))))) {
                                                enterBranchStep621 = Boolean(enterBranchStep620);
                                                if (!enterBranchStep621) {
                                                    enterBranchStep589 = Boolean(enterBranchStep588);
                                                    if (!enterBranchStep589) {
                                                        enterBranchStep481 = Boolean(enterBranchStep480);
                                                        if (!enterBranchStep481) {
                                                            enterBranchStep374 = Boolean(enterBranchStep373);
                                                            if (!enterBranchStep374) {
                                                                enterBranchStep299 = Boolean(enterBranchStep298);
                                                                if (!enterBranchStep299) {
                                                                    shouldJumpStep276 = false;
                                                                }
                                                                shouldJumpStep329 = false;
                                                            }
                                                            shouldJumpStep406 = false;
                                                            shouldJumpStep431 = false;
                                                            shouldJumpStep452 = false;
                                                        }
                                                        shouldJumpStep544 = false;
                                                        shouldJumpStep559 = false;
                                                    }
                                                }
                                                shouldJumpStep638 = false;
                                                do {
                                                    enterBranchStep622 = Boolean(enterBranchStep621);
                                                    if (!enterBranchStep622) {
                                                        enterBranchStep590 = Boolean(enterBranchStep589);
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            enterBranchStep482 = Boolean(enterBranchStep481);
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                enterBranchStep375 = Boolean(enterBranchStep374);
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    enterBranchStep300 = Boolean(enterBranchStep299);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        skipSectionStep223 = Boolean(enterBranchStep221);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            result = computedMetricEighth.positionZ;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            workItemExtra = 48;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            computedMetricSeventh = workItemNinth + (workItemEighth * 48);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            shouldJumpStep181 = false;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (result != 0) {
                                                                                targetX = result.registerOrSerializeFields(computedMetricEighth.positionX, computedMetricSixth, computedMetricSeventh, ((workItemNinth + (workItemEighth * workItemExtra)) + 24));
                                                                                result = targetX;
                                                                                if ((result & 1) != 0) {
                                                                                    shouldJumpStep181 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            skipSectionStep222 = Boolean(shouldJumpStep181);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                Engine.executeHelperVariant728(computedMetricSeventh, localDataSlot14);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                workItemSixth = localDataSlot14;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep637 = false;
                                                    if (!enterBranchStep622) {
                                                        shouldJumpStep636 = false;
                                                        if (!enterBranchStep590) {
                                                            shouldJumpStep635 = false;
                                                            if (!enterBranchStep482) {
                                                                shouldJumpStep634 = false;
                                                                if (!enterBranchStep375) {
                                                                    shouldJumpStep633 = false;
                                                                    if (!enterBranchStep300) {
                                                                        shouldJumpStep632 = false;
                                                                        if (!skipSectionStep223) {
                                                                            shouldJumpStep631 = false;
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep630 = false;
                                                                                if ((((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : localDataSlot15) == 5) {
                                                                                    queryResultSlot11 = Memory.compare(((((workItemSixth) & 1) == 0) ? localDataNext : localDataSlot16), "delay", 5);
                                                                                    computedMetricAux = queryResultSlot11 == 0;
                                                                                    if (((workItemSixth) & 1) != 0) {
                                                                                        shouldJumpStep630 = true;
                                                                                    }
                                                                                } else {
                                                                                    computedMetricAux = 0;
                                                                                    if (((workItemSixth) & 1) != 0) {
                                                                                        Memory.release(localDataSlot16);
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep630) {
                                                                                    shouldJumpStep631 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep631) {
                                                                                shouldJumpStep632 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep632) {
                                                                            shouldJumpStep633 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep633) {
                                                                        shouldJumpStep634 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep634) {
                                                                    shouldJumpStep635 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep635) {
                                                                shouldJumpStep636 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep636) {
                                                            shouldJumpStep637 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep637) {
                                                        shouldJumpStep638 = true;
                                                        break;
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep118 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep156 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep161 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep166 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep170 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep174 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep622) {
                                                        if (!enterBranchStep590) {
                                                            if (!enterBranchStep482) {
                                                                if (!enterBranchStep375) {
                                                                    if (!enterBranchStep300) {
                                                                        if (!skipSectionStep223) {
                                                                            if (!skipSectionStep222) {
                                                                                shouldJumpStep178 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep622 || (enterBranchStep590 || (!enterBranchStep482))) {
                                                        enterBranchStep623 = Boolean(enterBranchStep622);
                                                        if (!enterBranchStep623) {
                                                            enterBranchStep591 = Boolean(enterBranchStep590);
                                                        }
                                                        if (enterBranchStep623 || (enterBranchStep591 || (!enterBranchStep375))) {
                                                            enterBranchStep624 = Boolean(enterBranchStep623);
                                                            if (!enterBranchStep624) {
                                                                enterBranchStep592 = Boolean(enterBranchStep591);
                                                            }
                                                            if (enterBranchStep624 || (enterBranchStep592 || (!enterBranchStep300))) {
                                                                enterBranchStep625 = Boolean(enterBranchStep624);
                                                                if (!enterBranchStep625) {
                                                                    enterBranchStep593 = Boolean(enterBranchStep592);
                                                                }
                                                                if (enterBranchStep625 || (enterBranchStep593 || (!skipSectionStep223))) {
                                                                    enterBranchStep626 = Boolean(enterBranchStep625);
                                                                    if (!enterBranchStep626) {
                                                                        enterBranchStep594 = Boolean(enterBranchStep593);
                                                                    }
                                                                    if (enterBranchStep626 || (enterBranchStep594 || (!skipSectionStep222))) {
                                                                        enterBranchStep627 = Boolean(enterBranchStep626);
                                                                        if (!enterBranchStep627) {
                                                                            enterBranchStep595 = Boolean(enterBranchStep594);
                                                                        }
                                                                        if (enterBranchStep627 || (enterBranchStep595 || ((computedMetricAux) != 0))) {
                                                                            enterBranchStep628 = Boolean(enterBranchStep627);
                                                                            if (!enterBranchStep628) {
                                                                                enterBranchStep596 = Boolean(enterBranchStep595);
                                                                                if (!enterBranchStep596) {
                                                                                    workItemExtra = 48;
                                                                                    computedMetricFifth = Memory.readUint8((workItemNinth + (workItemEighth * 48)) + 24);
                                                                                    computedMetricEighth = (workItemNinth + (workItemEighth * 48)) + 24;
                                                                                    if (((Memory.readUint8((workItemNinth + (workItemEighth * workItemExtra)) + 24)) & 1) != 0) {
                                                                                        shouldJumpStep178 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep628 || (enterBranchStep596 || (!shouldJumpStep178))) {
                                                                                enterBranchStep629 = Boolean(enterBranchStep628);
                                                                                if (!enterBranchStep629) {
                                                                                    enterBranchStep597 = Boolean(enterBranchStep596);
                                                                                    if (!enterBranchStep597) {
                                                                                        computedMetricExtra = computedMetricEighth + 1;
                                                                                        if ((computedMetricFifth >> 1) == 0) {
                                                                                            shouldJumpStep174 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep629 || (enterBranchStep597 || (!shouldJumpStep174))) {
                                                                                    if (!enterBranchStep629) {
                                                                                        enterBranchStep598 = Boolean(enterBranchStep597);
                                                                                    }
                                                                                    enterBranchStep619 = false;
                                                                                    if (!enterBranchStep598) {
                                                                                        queryResultSlot12 = Memory.findByte(computedMetricExtra, 44);
                                                                                    }
                                                                                    if (!enterBranchStep598) {
                                                                                        workItemExtra = 48;
                                                                                    }
                                                                                    if (!enterBranchStep598) {
                                                                                        workItemSixth = (queryResultSlot12 != 0) ? (queryResultSlot12 - computedMetricExtra) : (~0);
                                                                                    }
                                                                                    if (!enterBranchStep598) {
                                                                                        if (workItemSixth == -1) {
                                                                                            shouldJumpStep170 = true;
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep598 || (!shouldJumpStep170)) {
                                                                                        enterBranchStep587 = false;
                                                                                        localDataSlot11 = 0;
                                                                                        localDataSlot12 = 0;
                                                                                        localDataSlot13 = 0;
                                                                                        workItem = (((computedMetricFifth) & 1) == 0) ? (computedMetricFifth >> 1) : Memory.readInt64(((workItemNinth + (workItemEighth * workItemExtra)) + 40) - 8);
                                                                                        computedMetricAux = ((workItemNinth + (workItemEighth * workItemExtra)) + 40) - 8;
                                                                                        computedMetricExtra = (workItem < workItemSixth) ? workItem : workItemSixth;
                                                                                        computedMetricSixth = (workItemNinth + (workItemEighth * workItemExtra)) + 40;
                                                                                        computedMetricSeventh = (((computedMetricFifth) & 1) != 0) ? Memory.readInt64((workItemNinth + (workItemEighth * workItemExtra)) + 40) : (computedMetricEighth + 1);
                                                                                        if (computedMetricExtra >= -16) {
                                                                                            shouldJumpStep118 = true;
                                                                                        }
                                                                                        shouldJumpStep155 = false;
                                                                                        shouldJumpStep160 = false;
                                                                                        shouldJumpStep165 = false;
                                                                                        if (!shouldJumpStep118) {
                                                                                            if (computedMetricExtra >= 23) {
                                                                                                shouldJumpStep165 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep165) {
                                                                                                localDataSlot11 = computedMetricExtra << 1;
                                                                                                if (computedMetricExtra != 0) {
                                                                                                    shouldJumpStep160 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep160) {
                                                                                                    shouldJumpStep155 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep165) {
                                                                                            shouldJumpStep166 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep166) {
                                                                                            if (shouldJumpStep160) {
                                                                                                shouldJumpStep161 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep161) {
                                                                                                if (shouldJumpStep155) {
                                                                                                    shouldJumpStep156 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep178) {
                                                                            shouldJumpStep179 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep174) {
                                                                            shouldJumpStep175 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep170) {
                                                                            shouldJumpStep171 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep166) {
                                                                            shouldJumpStep167 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep161) {
                                                                            shouldJumpStep162 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep156) {
                                                                            shouldJumpStep157 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        if (shouldJumpStep118) {
                                                                            shouldJumpStep119 = true;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        queryResultSlot13 = Engine.executeHelperVariant728(computedMetricSeventh, localDataSlot14);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        result = queryResultSlot13;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        workItemSixth = localDataSlot14;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep558 = false;
                                                    if (!enterBranchStep482) {
                                                        shouldJumpStep557 = false;
                                                        if (!enterBranchStep375) {
                                                            shouldJumpStep556 = false;
                                                            if (!enterBranchStep300) {
                                                                shouldJumpStep555 = false;
                                                                if (!skipSectionStep223) {
                                                                    shouldJumpStep554 = false;
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep553 = false;
                                                                        if ((((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : localDataSlot15) == 10) {
                                                                            queryResultSlot14 = Memory.compare(((((workItemSixth) & 1) == 0) ? localDataNext : localDataSlot16), "playsample", 10);
                                                                            result = queryResultSlot14;
                                                                            computedMetricAux = queryResultSlot14 == 0;
                                                                            if (((workItemSixth) & 1) != 0) {
                                                                                shouldJumpStep553 = true;
                                                                            }
                                                                        } else {
                                                                            computedMetricAux = 0;
                                                                            if (((workItemSixth) & 1) != 0) {
                                                                                queryResult = Memory.release(localDataSlot16);
                                                                                result = queryResult;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep553) {
                                                                            shouldJumpStep554 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep554) {
                                                                        shouldJumpStep555 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep555) {
                                                                    shouldJumpStep556 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep556) {
                                                                shouldJumpStep557 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep557) {
                                                            shouldJumpStep558 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep558) {
                                                        shouldJumpStep559 = true;
                                                        break;
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpThird = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep9 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep19 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep25 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep30 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep37 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep49 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep61 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep70 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep81 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep90 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep98 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep106 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                if (!skipSectionStep223) {
                                                                    if (!skipSectionStep222) {
                                                                        shouldJumpStep114 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            if (!enterBranchStep300) {
                                                                shouldJumpStep275 = false;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        if (!enterBranchStep375) {
                                                            shouldJumpStep328 = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep482) {
                                                        shouldJumpStep405 = false;
                                                    }
                                                    if (!enterBranchStep482) {
                                                        shouldJumpStep430 = false;
                                                    }
                                                    if (!enterBranchStep482) {
                                                        shouldJumpStep451 = false;
                                                    }
                                                    shouldJumpStep543 = false;
                                                    if (enterBranchStep482 || (enterBranchStep375 || (enterBranchStep300 || (!skipSectionStep223)))) {
                                                        enterBranchStep483 = Boolean(enterBranchStep482);
                                                        if (!enterBranchStep483) {
                                                            enterBranchStep376 = Boolean(enterBranchStep375);
                                                            if (!enterBranchStep376) {
                                                                enterBranchStep301 = Boolean(enterBranchStep300);
                                                                if (!enterBranchStep301) {
                                                                    shouldJumpStep274 = false;
                                                                }
                                                                shouldJumpStep327 = false;
                                                            }
                                                            shouldJumpStep404 = false;
                                                            shouldJumpStep429 = false;
                                                            shouldJumpStep450 = false;
                                                        }
                                                        shouldJumpStep542 = false;
                                                        if (enterBranchStep483 || (enterBranchStep376 || (enterBranchStep301 || (!skipSectionStep222)))) {
                                                            enterBranchStep484 = Boolean(enterBranchStep483);
                                                            if (!enterBranchStep484) {
                                                                enterBranchStep377 = Boolean(enterBranchStep376);
                                                                if (!enterBranchStep377) {
                                                                    enterBranchStep302 = Boolean(enterBranchStep301);
                                                                    if (!enterBranchStep302) {
                                                                        shouldJumpStep273 = false;
                                                                    }
                                                                    shouldJumpStep326 = false;
                                                                }
                                                                shouldJumpStep403 = false;
                                                                shouldJumpStep428 = false;
                                                                shouldJumpStep449 = false;
                                                            }
                                                            shouldJumpStep541 = false;
                                                            if (enterBranchStep484 || (enterBranchStep377 || (enterBranchStep302 || ((computedMetricAux) != 0)))) {
                                                                enterBranchStep485 = Boolean(enterBranchStep484);
                                                                if (!enterBranchStep485) {
                                                                    enterBranchStep378 = Boolean(enterBranchStep377);
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        enterBranchStep303 = Boolean(enterBranchStep302);
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            localDataSlot15 = 0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            localDataSlot16 = 0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            localDataSlot14 = 0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            computedMetricAlt = (workItemNinth + (workItemEighth * 48)) + 24;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            workItemFifth = 48;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep485) {
                                                                    if (!enterBranchStep378) {
                                                                        if (!enterBranchStep303) {
                                                                            shouldJumpStep29 = false;
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep540 = false;
                                                                if (!enterBranchStep485) {
                                                                    shouldJumpStep539 = false;
                                                                    if (!enterBranchStep378) {
                                                                        shouldJumpStep538 = false;
                                                                        if (!enterBranchStep303) {
                                                                            shouldJumpStep537 = false;
                                                                            if (((Memory.readUint8(computedMetricAlt)) & 1) == 0) {
                                                                                localDataSlot16 = Memory.readInt64(computedMetricAlt, 16);
                                                                                Memory.writeBlock128(localDataSlot14, Memory.readBlock128(computedMetricAlt));
                                                                            } else {
                                                                                computedMetricAlt = workItemNinth + (workItemEighth * workItemFifth);
                                                                                computedMetricExtra = Memory.readInt64((workItemNinth + (workItemEighth * workItemFifth)) + 32);
                                                                                if ((computedMetricAlt.positionZ) >= -16) {
                                                                                    shouldJumpStep29 = true;
                                                                                }
                                                                                shouldJumpStep536 = false;
                                                                                if (!shouldJumpStep29) {
                                                                                    computedMetricSeventh = computedMetricAlt.gridCol;
                                                                                    shouldJumpStep535 = false;
                                                                                    if (computedMetricExtra < 23) {
                                                                                        localDataSlot14 = computedMetricExtra << 1;
                                                                                        if (computedMetricExtra != 0) {
                                                                                            shouldJumpStep535 = true;
                                                                                        }
                                                                                    } else {
                                                                                        allocatedBuffer = Memory.allocate((computedMetricExtra + 16) & 18446744073709551600);
                                                                                        localDataSlot15 = computedMetricExtra;
                                                                                        localDataSlot16 = allocatedBuffer;
                                                                                        localDataSlot14 = ((computedMetricExtra + 16) & 18446744073709551600) | 1;
                                                                                        computedMetricFifth = allocatedBuffer;
                                                                                        Memory.copy(computedMetricFifth, computedMetricSeventh, computedMetricExtra);
                                                                                    }
                                                                                    if (shouldJumpStep535) {
                                                                                        shouldJumpStep536 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep536) {
                                                                                        Memory.writeUint8(computedMetricFifth + computedMetricExtra, 0);
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep536) {
                                                                                    shouldJumpStep537 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep537) {
                                                                                shouldJumpStep538 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep538) {
                                                                            shouldJumpStep539 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep539) {
                                                                        shouldJumpStep540 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep540) {
                                                                    shouldJumpStep541 = true;
                                                                }
                                                                if (!shouldJumpStep541) {
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                if (shouldJumpStep29) {
                                                                                    shouldJumpStep30 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep36 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep48 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep60 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep69 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep80 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep89 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep97 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep105 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep113 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            if (!enterBranchStep303) {
                                                                                shouldJumpStep272 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        if (!enterBranchStep378) {
                                                                            shouldJumpStep325 = false;
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        shouldJumpStep402 = false;
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        shouldJumpStep427 = false;
                                                                    }
                                                                    if (!enterBranchStep485) {
                                                                        shouldJumpStep448 = false;
                                                                    }
                                                                    if (enterBranchStep485 || (enterBranchStep378 || (enterBranchStep303 || (!shouldJumpStep30)))) {
                                                                        enterBranchStep486 = Boolean(enterBranchStep485);
                                                                        if (!enterBranchStep486) {
                                                                            enterBranchStep379 = Boolean(enterBranchStep378);
                                                                            if (!enterBranchStep379) {
                                                                                enterBranchStep304 = Boolean(enterBranchStep303);
                                                                                if (!enterBranchStep304) {
                                                                                    localDataEighth = 0;
                                                                                    localDataNinth = 4607182418800017408;
                                                                                    localDataTenth = 0;
                                                                                    localDataSlot11 = 0;
                                                                                    localDataSlot12 = 0;
                                                                                    localDataSlot13 = 0;
                                                                                    computedMetricAlt = localDataSlot14;
                                                                                    workItemExtra = localDataSlot15;
                                                                                    workItemFifth = (localDataSlot14 & 1) == 0;
                                                                                    shouldJumpSecond = false;
                                                                                    shouldJumpEighth = false;
                                                                                    shouldJumpStep18 = false;
                                                                                    shouldJumpStep24 = false;
                                                                                    shouldJumpStep35 = false;
                                                                                    shouldJumpStep47 = false;
                                                                                    shouldJumpStep59 = false;
                                                                                    shouldJumpStep68 = false;
                                                                                    shouldJumpStep79 = false;
                                                                                    shouldJumpStep88 = false;
                                                                                    shouldJumpStep96 = false;
                                                                                    shouldJumpStep104 = false;
                                                                                    shouldJumpStep112 = false;
                                                                                    shouldJumpStep242 = false;
                                                                                    shouldJumpStep271 = false;
                                                                                }
                                                                                shouldJumpStep324 = false;
                                                                            }
                                                                            shouldJumpStep401 = false;
                                                                            shouldJumpStep426 = false;
                                                                            shouldJumpStep447 = false;
                                                                        }
                                                                        if (enterBranchStep486 || (enterBranchStep379 || (enterBranchStep304 || ((((computedMetricAlt & 1) == 0) ? (computedMetricAlt >> 1) : workItemExtra) != 0)))) {
                                                                            enterBranchStep487 = Boolean(enterBranchStep486);
                                                                            if (!enterBranchStep487) {
                                                                                enterBranchStep380 = Boolean(enterBranchStep379);
                                                                            }
                                                                            if (!enterBranchStep487) {
                                                                                if (!enterBranchStep380) {
                                                                                    enterBranchStep305 = Boolean(enterBranchStep304);
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep487) {
                                                                                if (!enterBranchStep380) {
                                                                                    if (!enterBranchStep305) {
                                                                                        computedMetricSixth = 1;
                                                                                    }
                                                                                }
                                                                            }
                                                                            do {
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            localDataFifth = 0;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            localDataSixth = 0;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            localDataSeventh = 0;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            computedMetricExtra = (((workItemFifth) & 1) != 0) ? (((computedMetricAlt) & 254) >> 1) : workItemExtra;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            computedMetricSeventh = (((workItemFifth) & 1) != 0) ? localDataNext : localDataSlot16;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            shouldJumpStep34 = false;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            shouldJumpStep95 = false;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            shouldJumpStep103 = false;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep487) {
                                                                                    if (!enterBranchStep380) {
                                                                                        if (!enterBranchStep305) {
                                                                                            shouldJumpStep111 = false;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                shouldJumpStep495 = false;
                                                                                enterBranchStep508 = false;
                                                                                shouldJumpStep534 = false;
                                                                                while (true) {
                                                                                    if (enterBranchStep508 || (!enterBranchStep487)) {
                                                                                        enterBranchStep509 = Boolean(enterBranchStep508);
                                                                                        if (!enterBranchStep509) {
                                                                                            shouldJumpStep494 = false;
                                                                                        }
                                                                                        if (enterBranchStep509 || (!enterBranchStep380)) {
                                                                                            enterBranchStep510 = Boolean(enterBranchStep509);
                                                                                            if (!enterBranchStep510) {
                                                                                                shouldJumpStep493 = false;
                                                                                            }
                                                                                            if (enterBranchStep510 || (!enterBranchStep305)) {
                                                                                                enterBranchStep511 = Boolean(enterBranchStep510);
                                                                                                if (!enterBranchStep511) {
                                                                                                    shouldJumpStep492 = false;
                                                                                                }
                                                                                                if (enterBranchStep511 || (computedMetricExtra != 0)) {
                                                                                                    enterBranchStep512 = Boolean(enterBranchStep511);
                                                                                                    if (!enterBranchStep512) {
                                                                                                        queryResultSlot15 = Memory.findByte(computedMetricSeventh, 44, computedMetricExtra);
                                                                                                        workItemNinth = (queryResultSlot15 != 0) ? (queryResultSlot15 - computedMetricSeventh) : (~0);
                                                                                                        if (workItemNinth == -1) {
                                                                                                            shouldJumpStep492 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep512 || (!shouldJumpStep492)) {
                                                                                                        enterBranchStep508 = false;
                                                                                                        localDataAlt = 0;
                                                                                                        localDataAux = 0;
                                                                                                        localDataExtra = 0;
                                                                                                        computedMetricExtra = (computedMetricExtra < workItemNinth) ? computedMetricExtra : workItemNinth;
                                                                                                        if (computedMetricExtra >= -16) {
                                                                                                            shouldJumpStep34 = true;
                                                                                                        }
                                                                                                        shouldJumpStep94 = false;
                                                                                                        shouldJumpStep102 = false;
                                                                                                        shouldJumpStep110 = false;
                                                                                                        if (!shouldJumpStep34) {
                                                                                                            if (computedMetricExtra >= 23) {
                                                                                                                shouldJumpStep110 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep110) {
                                                                                                                localDataAlt = computedMetricExtra << 1;
                                                                                                                if (computedMetricExtra != 0) {
                                                                                                                    shouldJumpStep102 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep102) {
                                                                                                                    shouldJumpStep94 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep110) {
                                                                                                            shouldJumpStep111 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep111) {
                                                                                                            if (shouldJumpStep102) {
                                                                                                                shouldJumpStep103 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep103) {
                                                                                                                if (shouldJumpStep94) {
                                                                                                                    shouldJumpStep95 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep492) {
                                                                                                    shouldJumpStep493 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep493) {
                                                                                                shouldJumpStep494 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep494) {
                                                                                            shouldJumpStep495 = true;
                                                                                        }
                                                                                    }
                                                                                    enterBranchStep496 = Boolean(shouldJumpStep495);
                                                                                    if (!enterBranchStep496) {
                                                                                        if (!enterBranchStep487) {
                                                                                            if (!enterBranchStep380) {
                                                                                                if (!enterBranchStep305) {
                                                                                                    if (shouldJumpStep111) {
                                                                                                        shouldJumpStep112 = true;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            if (!enterBranchStep380) {
                                                                                                if (!enterBranchStep305) {
                                                                                                    shouldJumpStep241 = false;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            if (!enterBranchStep380) {
                                                                                                if (!enterBranchStep305) {
                                                                                                    shouldJumpStep270 = false;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            if (!enterBranchStep380) {
                                                                                                shouldJumpStep323 = false;
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            shouldJumpStep400 = false;
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            shouldJumpStep425 = false;
                                                                                        }
                                                                                        if (!enterBranchStep487) {
                                                                                            shouldJumpStep446 = false;
                                                                                        }
                                                                                    }
                                                                                    shouldJumpStep507 = false;
                                                                                    shouldJumpStep533 = false;
                                                                                    if (enterBranchStep496 || (enterBranchStep487 || (enterBranchStep380 || (enterBranchStep305 || (!shouldJumpStep112))))) {
                                                                                        enterBranchStep497 = Boolean(enterBranchStep496);
                                                                                        if (!enterBranchStep497) {
                                                                                            enterBranchStep488 = Boolean(enterBranchStep487);
                                                                                            if (!enterBranchStep488) {
                                                                                                enterBranchStep381 = Boolean(enterBranchStep380);
                                                                                                if (!enterBranchStep381) {
                                                                                                    enterBranchStep306 = Boolean(enterBranchStep305);
                                                                                                    if (!enterBranchStep306) {
                                                                                                        if (shouldJumpStep103) {
                                                                                                            shouldJumpStep104 = true;
                                                                                                        }
                                                                                                        shouldJumpStep240 = false;
                                                                                                        shouldJumpStep269 = false;
                                                                                                    }
                                                                                                    shouldJumpStep322 = false;
                                                                                                }
                                                                                                shouldJumpStep399 = false;
                                                                                                shouldJumpStep424 = false;
                                                                                                shouldJumpStep445 = false;
                                                                                            }
                                                                                        }
                                                                                        shouldJumpStep506 = false;
                                                                                        shouldJumpStep532 = false;
                                                                                        if (enterBranchStep497 || (enterBranchStep488 || (enterBranchStep381 || (enterBranchStep306 || (!shouldJumpStep104))))) {
                                                                                            enterBranchStep498 = Boolean(enterBranchStep497);
                                                                                            if (!enterBranchStep498) {
                                                                                                enterBranchStep489 = Boolean(enterBranchStep488);
                                                                                                if (!enterBranchStep489) {
                                                                                                    enterBranchStep382 = Boolean(enterBranchStep381);
                                                                                                    if (!enterBranchStep382) {
                                                                                                        enterBranchStep307 = Boolean(enterBranchStep306);
                                                                                                        if (!enterBranchStep307) {
                                                                                                            if (shouldJumpStep95) {
                                                                                                                shouldJumpStep96 = true;
                                                                                                            }
                                                                                                            shouldJumpStep239 = false;
                                                                                                            shouldJumpStep268 = false;
                                                                                                        }
                                                                                                        shouldJumpStep321 = false;
                                                                                                    }
                                                                                                    shouldJumpStep398 = false;
                                                                                                    shouldJumpStep423 = false;
                                                                                                    shouldJumpStep444 = false;
                                                                                                }
                                                                                            }
                                                                                            shouldJumpStep505 = false;
                                                                                            shouldJumpStep531 = false;
                                                                                            if (enterBranchStep498 || (enterBranchStep489 || (enterBranchStep382 || (enterBranchStep307 || (!shouldJumpStep96))))) {
                                                                                                enterBranchStep499 = Boolean(enterBranchStep498);
                                                                                                if (!enterBranchStep499) {
                                                                                                    enterBranchStep490 = Boolean(enterBranchStep489);
                                                                                                    if (!enterBranchStep490) {
                                                                                                        enterBranchStep383 = Boolean(enterBranchStep382);
                                                                                                        if (!enterBranchStep383) {
                                                                                                            enterBranchStep308 = Boolean(enterBranchStep307);
                                                                                                            if (!enterBranchStep308) {
                                                                                                                if (shouldJumpStep34) {
                                                                                                                    shouldJumpStep35 = true;
                                                                                                                }
                                                                                                                shouldJumpStep46 = false;
                                                                                                                shouldJumpStep58 = false;
                                                                                                                shouldJumpStep67 = false;
                                                                                                                shouldJumpStep78 = false;
                                                                                                                shouldJumpStep87 = false;
                                                                                                                shouldJumpStep238 = false;
                                                                                                                shouldJumpStep267 = false;
                                                                                                            }
                                                                                                            shouldJumpStep320 = false;
                                                                                                        }
                                                                                                        shouldJumpStep397 = false;
                                                                                                        shouldJumpStep422 = false;
                                                                                                        shouldJumpStep443 = false;
                                                                                                    }
                                                                                                }
                                                                                                shouldJumpStep504 = false;
                                                                                                shouldJumpStep530 = false;
                                                                                                if (enterBranchStep499 || (enterBranchStep490 || (enterBranchStep383 || (enterBranchStep308 || (!shouldJumpStep35))))) {
                                                                                                    shouldJumpStep503 = false;
                                                                                                    if (!enterBranchStep499) {
                                                                                                        enterBranchStep491 = Boolean(enterBranchStep490);
                                                                                                        if (!enterBranchStep491) {
                                                                                                            enterBranchStep384 = Boolean(enterBranchStep383);
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                enterBranchStep309 = Boolean(enterBranchStep308);
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    workItemNinth = 18446744073709551615;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        shouldJumpStep502 = false;
                                                                                                        if (!enterBranchStep491) {
                                                                                                            shouldJumpStep501 = false;
                                                                                                            if (!enterBranchStep384) {
                                                                                                                shouldJumpStep500 = false;
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    if (workItemNinth != -1) {
                                                                                                                        shouldJumpStep500 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (shouldJumpStep500) {
                                                                                                                    shouldJumpStep501 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep501) {
                                                                                                                shouldJumpStep502 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep502) {
                                                                                                            shouldJumpStep503 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep503) {
                                                                                                        shouldJumpStep504 = true;
                                                                                                    }
                                                                                                    shouldJumpStep529 = false;
                                                                                                    if (!shouldJumpStep504) {
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    StringUtils.assign(localDataFifth, computedMetricSeventh, computedMetricExtra);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    shouldJumpStep281 = false;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    if (((computedMetricSixth) & 1) != 0) {
                                                                                                                        StringUtils.assign(localDataSlot11, (((localDataFifth & 1) == 0) ? workItemSeventh : localDataSeventh), (((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth));
                                                                                                                        shouldJumpStep281 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                shouldJumpStep317 = false;
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (!enterBranchStep309) {
                                                                                                                    if (shouldJumpStep281) {
                                                                                                                        shouldJumpStep317 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            if (!enterBranchStep384) {
                                                                                                                if (shouldJumpStep317) {
                                                                                                                    shouldJumpStep320 = true;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            shouldJumpStep396 = false;
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            shouldJumpStep421 = false;
                                                                                                        }
                                                                                                        if (!enterBranchStep491) {
                                                                                                            shouldJumpStep442 = false;
                                                                                                        }
                                                                                                        shouldJumpStep528 = false;
                                                                                                        if (enterBranchStep491 || (enterBranchStep384 || (!shouldJumpStep320))) {
                                                                                                            if (!enterBranchStep491) {
                                                                                                                enterBranchStep385 = Boolean(enterBranchStep384);
                                                                                                            }
                                                                                                            do {
                                                                                                                enterBranchStep477 = false;
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        workItemSixth = localDataFifth;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        computedMetricExtra = localDataFifth >> 1;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        computedMetricSeventh = ((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : computedMetricAux;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        computedMetricEighth = ((localDataFifth & 1) == 0) ? workItemSeventh : computedMetricFifth;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep66 = false;
                                                                                                                    }
                                                                                                                }
                                                                                                                shouldJumpStep441 = false;
                                                                                                                shouldJumpStep465 = false;
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    shouldJumpStep440 = false;
                                                                                                                    shouldJumpStep464 = false;
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep439 = false;
                                                                                                                        shouldJumpStep463 = false;
                                                                                                                        if ((((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : computedMetricAux) != 0) {
                                                                                                                            queryResultSlot16 = Memory.findByte(computedMetricEighth, 32, computedMetricSeventh);
                                                                                                                            computedMetricAlt = (queryResultSlot16 != 0) ? (queryResultSlot16 - computedMetricEighth) : (~0);
                                                                                                                            if (computedMetricAlt != -1) {
                                                                                                                                shouldJumpStep439 = true;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            computedMetricAlt = 18446744073709551615;
                                                                                                                            shouldJumpStep65 = false;
                                                                                                                            shouldJumpStep462 = false;
                                                                                                                            if (computedMetricAlt != -1) {
                                                                                                                                workItemNext = ((((workItemSixth) & 1) != 0) ? (computedMetricFifth + computedMetricAlt) : ((localDataFifth + computedMetricAlt) + 1)) - ((((workItemSixth) & 1) == 0) ? workItemSeventh : computedMetricFifth);
                                                                                                                                computedMetricAlt = workItemNext;
                                                                                                                                workItemExtra = ((((workItemSixth) & 1) == 0) ? computedMetricExtra : computedMetricAux) - workItemNext;
                                                                                                                                computedMetricAux = (((workItemSixth) & 1) == 0) ? computedMetricExtra : computedMetricAux;
                                                                                                                                if ((computedMetricAux - computedMetricAlt) < 0) {
                                                                                                                                    shouldJumpStep65 = true;
                                                                                                                                }
                                                                                                                                shouldJumpStep461 = false;
                                                                                                                                if (!shouldJumpStep65) {
                                                                                                                                    computedMetricExtra = workItemExtra != 0;
                                                                                                                                    if ((workItemExtra - computedMetricExtra) != 0) {
                                                                                                                                        Memory.move((computedMetricEighth + computedMetricAlt), ((computedMetricEighth + computedMetricAlt) + computedMetricExtra));
                                                                                                                                        workItemSixth = localDataFifth;
                                                                                                                                    }
                                                                                                                                    computedMetricAlt = computedMetricAux - computedMetricExtra;
                                                                                                                                    shouldJumpStep460 = false;
                                                                                                                                    if (((workItemSixth) & 1) != 0) {
                                                                                                                                        localDataSixth = computedMetricAlt;
                                                                                                                                        Memory.writeUint8(computedMetricEighth + computedMetricAlt, 0);
                                                                                                                                        shouldJumpStep460 = true;
                                                                                                                                    }
                                                                                                                                    if (shouldJumpStep460) {
                                                                                                                                        shouldJumpStep461 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep461) {
                                                                                                                                        localDataFifth = computedMetricAlt << 1;
                                                                                                                                        Memory.writeUint8(computedMetricEighth + computedMetricAlt, 0);
                                                                                                                                        shouldJumpStep461 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (shouldJumpStep461) {
                                                                                                                                    shouldJumpStep462 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (shouldJumpStep462) {
                                                                                                                                shouldJumpStep463 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep463) {
                                                                                                                                if (shouldJumpStep65) {
                                                                                                                                    shouldJumpStep66 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (shouldJumpStep463) {
                                                                                                                            shouldJumpStep464 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep464) {
                                                                                                                            if (shouldJumpStep439) {
                                                                                                                                shouldJumpStep440 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep464) {
                                                                                                                        shouldJumpStep465 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep465) {
                                                                                                                        if (shouldJumpStep440) {
                                                                                                                            shouldJumpStep441 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            } while (shouldJumpStep465);
                                                                                                            if (shouldJumpStep441) {
                                                                                                                shouldJumpStep442 = true;
                                                                                                            }
                                                                                                            shouldJumpStep527 = false;
                                                                                                            if (!shouldJumpStep442) {
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        if (shouldJumpStep66) {
                                                                                                                            shouldJumpStep67 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep77 = false;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep86 = false;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep237 = false;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    if (!enterBranchStep309) {
                                                                                                                        shouldJumpStep266 = false;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep385) {
                                                                                                                    shouldJumpStep319 = false;
                                                                                                                }
                                                                                                                shouldJumpStep395 = false;
                                                                                                                shouldJumpStep420 = false;
                                                                                                                shouldJumpStep526 = false;
                                                                                                                if (enterBranchStep385 || (enterBranchStep309 || (!shouldJumpStep67))) {
                                                                                                                    enterBranchStep386 = Boolean(enterBranchStep385);
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        enterBranchStep310 = Boolean(enterBranchStep309);
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            queryResultSlot17 = NativeRuntime.strncasecmp(computedMetricEighth, "volume=", 7);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpFirst = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpSeventh = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep17 = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep23 = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep76 = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep85 = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep283 = false;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        shouldJumpStep342 = false;
                                                                                                                    }
                                                                                                                    shouldJumpStep419 = false;
                                                                                                                    if (!enterBranchStep386) {
                                                                                                                        shouldJumpStep418 = false;
                                                                                                                        if (!enterBranchStep310) {
                                                                                                                            shouldJumpStep341 = false;
                                                                                                                            shouldJumpStep417 = false;
                                                                                                                            if (queryResultSlot17 != 0) {
                                                                                                                                queryResultSlot18 = NativeRuntime.strncasecmp(computedMetricEighth, "pan=", 4);
                                                                                                                                if (queryResultSlot18 == 0) {
                                                                                                                                    shouldJumpStep85 = true;
                                                                                                                                }
                                                                                                                                shouldJumpStep282 = false;
                                                                                                                                shouldJumpStep340 = false;
                                                                                                                                if (!shouldJumpStep85) {
                                                                                                                                    queryResultSlot19 = NativeRuntime.strncasecmp(computedMetricEighth, "steps=", 6);
                                                                                                                                    if (queryResultSlot19 != 0) {
                                                                                                                                        shouldJumpStep282 = true;
                                                                                                                                    }
                                                                                                                                    shouldJumpStep339 = false;
                                                                                                                                    if (!shouldJumpStep282) {
                                                                                                                                        localDataAlt = 0;
                                                                                                                                        localDataAux = 0;
                                                                                                                                        localDataExtra = 0;
                                                                                                                                        if (computedMetricSeventh <= 5) {
                                                                                                                                            shouldJumpStep23 = true;
                                                                                                                                        }
                                                                                                                                        shouldJumpStep75 = false;
                                                                                                                                        shouldJumpStep338 = false;
                                                                                                                                        if (!shouldJumpStep23) {
                                                                                                                                            computedMetricExtra = computedMetricSeventh - 6;
                                                                                                                                            if (computedMetricExtra >= -16) {
                                                                                                                                                shouldJumpStep17 = true;
                                                                                                                                            }
                                                                                                                                            shouldJumpStep74 = false;
                                                                                                                                            shouldJumpStep337 = false;
                                                                                                                                            if (!shouldJumpStep17) {
                                                                                                                                                if (computedMetricExtra >= 23) {
                                                                                                                                                    shouldJumpStep74 = true;
                                                                                                                                                }
                                                                                                                                                shouldJumpStep336 = false;
                                                                                                                                                if (!shouldJumpStep74) {
                                                                                                                                                    localDataAlt = computedMetricExtra << 1;
                                                                                                                                                    shouldJumpStep335 = false;
                                                                                                                                                    if (computedMetricExtra != 0) {
                                                                                                                                                        Memory.copy(computedMetricSeventh, (computedMetricEighth + 6), computedMetricExtra);
                                                                                                                                                        Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                                                                                                        Engine.executeHelperVariant722((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataEighth);
                                                                                                                                                        shouldJumpStep335 = true;
                                                                                                                                                    }
                                                                                                                                                    if (shouldJumpStep335) {
                                                                                                                                                        shouldJumpStep336 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep336) {
                                                                                                                                                        Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                                                                                                        Engine.executeHelperVariant722((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataEighth);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (shouldJumpStep336) {
                                                                                                                                                    shouldJumpStep337 = true;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (shouldJumpStep337) {
                                                                                                                                                shouldJumpStep338 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep338) {
                                                                                                                                                if (shouldJumpStep74) {
                                                                                                                                                    shouldJumpStep75 = true;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (shouldJumpStep338) {
                                                                                                                                            shouldJumpStep339 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep339) {
                                                                                                                                            if (shouldJumpStep75) {
                                                                                                                                                shouldJumpStep76 = true;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (shouldJumpStep339) {
                                                                                                                                        shouldJumpStep340 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (shouldJumpStep340) {
                                                                                                                                    shouldJumpStep341 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep341) {
                                                                                                                                    if (shouldJumpStep282) {
                                                                                                                                        shouldJumpStep283 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                localDataAlt = 0;
                                                                                                                                localDataAux = 0;
                                                                                                                                localDataExtra = 0;
                                                                                                                                if (computedMetricSeventh <= 6) {
                                                                                                                                    shouldJumpSeventh = true;
                                                                                                                                }
                                                                                                                                shouldJumpStep416 = false;
                                                                                                                                if (!shouldJumpSeventh) {
                                                                                                                                    computedMetricExtra = computedMetricSeventh - 7;
                                                                                                                                    if (computedMetricExtra >= -16) {
                                                                                                                                        shouldJumpFirst = true;
                                                                                                                                    }
                                                                                                                                    shouldJumpStep415 = false;
                                                                                                                                    if (!shouldJumpFirst) {
                                                                                                                                        shouldJumpStep414 = false;
                                                                                                                                        if (computedMetricExtra < 23) {
                                                                                                                                            localDataAlt = computedMetricExtra << 1;
                                                                                                                                            if (computedMetricExtra != 0) {
                                                                                                                                                shouldJumpStep414 = true;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            allocatedBufferNext = Memory.allocate((computedMetricSeventh + 9) & 18446744073709551600);
                                                                                                                                            localDataAlt = ((computedMetricSeventh + 9) & 18446744073709551600) | 1;
                                                                                                                                            computedMetricFifth = (computedMetricSeventh + 9) & 18446744073709551600;
                                                                                                                                            computedMetricSeventh = allocatedBufferNext;
                                                                                                                                            Memory.copy(computedMetricSeventh, (computedMetricEighth + 7), computedMetricExtra);
                                                                                                                                        }
                                                                                                                                        if (shouldJumpStep414) {
                                                                                                                                            shouldJumpStep415 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep415) {
                                                                                                                                            Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                                                                                            Engine.executeHelperVariant722((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataNinth);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (shouldJumpStep415) {
                                                                                                                                        shouldJumpStep416 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (shouldJumpStep416) {
                                                                                                                                    shouldJumpStep417 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (shouldJumpStep417) {
                                                                                                                                shouldJumpStep418 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep418) {
                                                                                                                                if (shouldJumpStep341) {
                                                                                                                                    shouldJumpStep342 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (shouldJumpStep418) {
                                                                                                                            shouldJumpStep419 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep419) {
                                                                                                                        shouldJumpStep420 = true;
                                                                                                                    }
                                                                                                                    shouldJumpStep525 = false;
                                                                                                                    if (!shouldJumpStep420) {
                                                                                                                        shouldJumpStep394 = false;
                                                                                                                        if (!enterBranchStep386) {
                                                                                                                            if (shouldJumpStep342) {
                                                                                                                                shouldJumpStep394 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (shouldJumpStep394) {
                                                                                                                            shouldJumpStep395 = true;
                                                                                                                        }
                                                                                                                        shouldJumpStep524 = false;
                                                                                                                        if (!shouldJumpStep395) {
                                                                                                                            if (!enterBranchStep386) {
                                                                                                                                shouldJumpStep318 = false;
                                                                                                                            }
                                                                                                                            if (!enterBranchStep386) {
                                                                                                                                if (!enterBranchStep310) {
                                                                                                                                    if (shouldJumpStep283) {
                                                                                                                                        shouldJumpStep318 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!enterBranchStep386) {
                                                                                                                                if (shouldJumpStep318) {
                                                                                                                                    shouldJumpStep319 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            shouldJumpStep523 = false;
                                                                                                                            if (enterBranchStep386 || (!shouldJumpStep319)) {
                                                                                                                                enterBranchStep387 = Boolean(enterBranchStep386);
                                                                                                                                if (!enterBranchStep387) {
                                                                                                                                    if (!enterBranchStep310) {
                                                                                                                                        if (shouldJumpStep85) {
                                                                                                                                            shouldJumpStep86 = true;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep310) {
                                                                                                                                        shouldJumpStep236 = false;
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep310) {
                                                                                                                                        shouldJumpStep265 = false;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                shouldJumpStep522 = false;
                                                                                                                                if (enterBranchStep387 || (enterBranchStep310 || (!shouldJumpStep86))) {
                                                                                                                                    enterBranchStep388 = Boolean(enterBranchStep387);
                                                                                                                                    if (!enterBranchStep388) {
                                                                                                                                        enterBranchStep311 = Boolean(enterBranchStep310);
                                                                                                                                        if (!enterBranchStep311) {
                                                                                                                                            if (shouldJumpStep76) {
                                                                                                                                                shouldJumpStep77 = true;
                                                                                                                                            }
                                                                                                                                            shouldJumpStep235 = false;
                                                                                                                                            shouldJumpStep264 = false;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    shouldJumpStep521 = false;
                                                                                                                                    if (enterBranchStep388 || (enterBranchStep311 || (!shouldJumpStep77))) {
                                                                                                                                        enterBranchStep389 = Boolean(enterBranchStep388);
                                                                                                                                        if (!enterBranchStep389) {
                                                                                                                                            enterBranchStep312 = Boolean(enterBranchStep311);
                                                                                                                                            if (!enterBranchStep312) {
                                                                                                                                                if (shouldJumpStep23) {
                                                                                                                                                    shouldJumpStep24 = true;
                                                                                                                                                }
                                                                                                                                                shouldJumpStep45 = false;
                                                                                                                                                shouldJumpStep57 = false;
                                                                                                                                                shouldJumpStep234 = false;
                                                                                                                                                shouldJumpStep263 = false;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        shouldJumpStep520 = false;
                                                                                                                                        if (enterBranchStep389 || (enterBranchStep312 || (!shouldJumpStep24))) {
                                                                                                                                            enterBranchStep390 = Boolean(enterBranchStep389);
                                                                                                                                            if (!enterBranchStep390) {
                                                                                                                                                enterBranchStep313 = Boolean(enterBranchStep312);
                                                                                                                                                if (!enterBranchStep313) {
                                                                                                                                                    if (shouldJumpStep17) {
                                                                                                                                                        shouldJumpStep18 = true;
                                                                                                                                                    }
                                                                                                                                                    shouldJumpStep44 = false;
                                                                                                                                                    shouldJumpStep56 = false;
                                                                                                                                                    shouldJumpStep233 = false;
                                                                                                                                                    shouldJumpStep262 = false;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            shouldJumpStep519 = false;
                                                                                                                                            if (enterBranchStep390 || (enterBranchStep313 || (!shouldJumpStep18))) {
                                                                                                                                                enterBranchStep391 = Boolean(enterBranchStep390);
                                                                                                                                                if (!enterBranchStep391) {
                                                                                                                                                    enterBranchStep314 = Boolean(enterBranchStep313);
                                                                                                                                                    if (!enterBranchStep314) {
                                                                                                                                                        if (shouldJumpSeventh) {
                                                                                                                                                            shouldJumpEighth = true;
                                                                                                                                                        }
                                                                                                                                                        shouldJumpStep43 = false;
                                                                                                                                                        shouldJumpStep55 = false;
                                                                                                                                                        shouldJumpStep232 = false;
                                                                                                                                                        shouldJumpStep261 = false;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                shouldJumpStep518 = false;
                                                                                                                                                if (enterBranchStep391 || (enterBranchStep314 || (!shouldJumpEighth))) {
                                                                                                                                                    enterBranchStep392 = Boolean(enterBranchStep391);
                                                                                                                                                    if (!enterBranchStep392) {
                                                                                                                                                        enterBranchStep315 = Boolean(enterBranchStep314);
                                                                                                                                                        if (!enterBranchStep315) {
                                                                                                                                                            if (shouldJumpFirst) {
                                                                                                                                                                shouldJumpSecond = true;
                                                                                                                                                            }
                                                                                                                                                            shouldJumpStep42 = false;
                                                                                                                                                            shouldJumpStep54 = false;
                                                                                                                                                            shouldJumpStep231 = false;
                                                                                                                                                            shouldJumpStep260 = false;
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    shouldJumpStep517 = false;
                                                                                                                                                    if (enterBranchStep392 || (enterBranchStep315 || (!shouldJumpSecond))) {
                                                                                                                                                        if (!enterBranchStep392) {
                                                                                                                                                            skipSectionStep316 = Boolean(enterBranchStep315);
                                                                                                                                                        }
                                                                                                                                                        enterBranchStep368 = false;
                                                                                                                                                        enterBranchStep367 = false;
                                                                                                                                                        skipSectionStep316 = false;
                                                                                                                                                        enterBranchStep295 = false;
                                                                                                                                                        shouldJumpStep41 = false;
                                                                                                                                                        shouldJumpStep53 = false;
                                                                                                                                                        shouldJumpStep230 = false;
                                                                                                                                                        shouldJumpStep259 = false;
                                                                                                                                                        shouldJumpStep516 = false;
                                                                                                                                                        if ((workItemNinth) != -1) {
                                                                                                                                                            workItemAlt = (((localDataSlot14 & 1) == 0) ? (localDataSlot14 >> 1) : localDataSlot15) - ((4294967296 + (workItemNinth << 32)) >> 32);
                                                                                                                                                            localDataAlt = 0;
                                                                                                                                                            localDataAux = 0;
                                                                                                                                                            localDataExtra = 0;
                                                                                                                                                            computedMetricAlt = localDataSlot14;
                                                                                                                                                            workItemSixth = (4294967296 + (workItemNinth << 32)) >> 32;
                                                                                                                                                            computedMetricSeventh = workItemAlt;
                                                                                                                                                            if (((((computedMetricAlt & 1) == 0) ? (computedMetricAlt >> 1) : localDataSlot15) - workItemSixth) < 0) {
                                                                                                                                                                shouldJumpStep53 = true;
                                                                                                                                                            }
                                                                                                                                                            shouldJumpStep229 = false;
                                                                                                                                                            shouldJumpStep258 = false;
                                                                                                                                                            shouldJumpStep515 = false;
                                                                                                                                                            if (!shouldJumpStep53) {
                                                                                                                                                                computedMetricAux = (((computedMetricAlt) & 1) == 0) ? localDataNext : localDataSlot16;
                                                                                                                                                                if (computedMetricSeventh >= -16) {
                                                                                                                                                                    shouldJumpStep41 = true;
                                                                                                                                                                }
                                                                                                                                                                shouldJumpStep228 = false;
                                                                                                                                                                shouldJumpStep257 = false;
                                                                                                                                                                shouldJumpStep514 = false;
                                                                                                                                                                if (!shouldJumpStep41) {
                                                                                                                                                                    shouldJumpStep256 = false;
                                                                                                                                                                    if (computedMetricSeventh < 23) {
                                                                                                                                                                        localDataAlt = computedMetricSeventh << 1;
                                                                                                                                                                        if (computedMetricSeventh != 0) {
                                                                                                                                                                            shouldJumpStep256 = true;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        allocatedBufferAlt = Memory.allocate((computedMetricSeventh + 16) & 18446744073709551600);
                                                                                                                                                                        localDataAlt = ((computedMetricSeventh + 16) & 18446744073709551600) | 1;
                                                                                                                                                                        computedMetricExtra = allocatedBufferAlt;
                                                                                                                                                                        computedMetricFifth = (computedMetricSeventh + 16) & 18446744073709551600;
                                                                                                                                                                        Memory.copy(computedMetricExtra, (computedMetricAux + workItemSixth), computedMetricSeventh);
                                                                                                                                                                    }
                                                                                                                                                                    if (shouldJumpStep256) {
                                                                                                                                                                        shouldJumpStep257 = true;
                                                                                                                                                                    }
                                                                                                                                                                    shouldJumpStep513 = false;
                                                                                                                                                                    if (!shouldJumpStep257) {
                                                                                                                                                                        Memory.writeUint8(computedMetricExtra + computedMetricSeventh, 0);
                                                                                                                                                                        if ((localDataSlot14 & 1) == 0) {
                                                                                                                                                                            localDataSlot14 = 0;
                                                                                                                                                                        } else {
                                                                                                                                                                            Memory.writeUint8(localDataSlot16, 0);
                                                                                                                                                                            localDataSlot15 = 0;
                                                                                                                                                                        }
                                                                                                                                                                        Engine.executeHelperVariant46(localDataSlot14, 0);
                                                                                                                                                                        localDataSlot16 = localDataExtra;
                                                                                                                                                                        Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataAlt));
                                                                                                                                                                        computedMetricAlt = localDataSlot14;
                                                                                                                                                                        workItemExtra = localDataSlot15;
                                                                                                                                                                        workItemFifth = (localDataSlot14 & 1) == 0;
                                                                                                                                                                        computedMetricSixth = 0;
                                                                                                                                                                        if ((((computedMetricAlt & 1) == 0) ? (computedMetricAlt >> 1) : workItemExtra) != 0) {
                                                                                                                                                                            shouldJumpStep513 = true;
                                                                                                                                                                        }
                                                                                                                                                                        if (!shouldJumpStep513) {
                                                                                                                                                                            shouldJumpStep228 = true;
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                    if (shouldJumpStep513) {
                                                                                                                                                                        shouldJumpStep514 = true;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                                if (shouldJumpStep514) {
                                                                                                                                                                    shouldJumpStep515 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep515) {
                                                                                                                                                                    if (shouldJumpStep257) {
                                                                                                                                                                        shouldJumpStep258 = true;
                                                                                                                                                                    }
                                                                                                                                                                    if (!shouldJumpStep258) {
                                                                                                                                                                        if (shouldJumpStep228) {
                                                                                                                                                                            shouldJumpStep229 = true;
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            if (shouldJumpStep515) {
                                                                                                                                                                shouldJumpStep516 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep516) {
                                                                                                                                                                if (shouldJumpStep258) {
                                                                                                                                                                    shouldJumpStep259 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep259) {
                                                                                                                                                                    if (shouldJumpStep229) {
                                                                                                                                                                        shouldJumpStep230 = true;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (shouldJumpStep516) {
                                                                                                                                                            shouldJumpStep517 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep517) {
                                                                                                                                                            if (shouldJumpStep259) {
                                                                                                                                                                shouldJumpStep260 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep260) {
                                                                                                                                                                if (shouldJumpStep230) {
                                                                                                                                                                    shouldJumpStep231 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep231) {
                                                                                                                                                                    if (shouldJumpStep53) {
                                                                                                                                                                        shouldJumpStep54 = true;
                                                                                                                                                                    }
                                                                                                                                                                    if (!shouldJumpStep54) {
                                                                                                                                                                        if (shouldJumpStep41) {
                                                                                                                                                                            shouldJumpStep42 = true;
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    if (shouldJumpStep517) {
                                                                                                                                                        shouldJumpStep518 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep518) {
                                                                                                                                                        if (shouldJumpStep260) {
                                                                                                                                                            shouldJumpStep261 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep261) {
                                                                                                                                                            if (shouldJumpStep231) {
                                                                                                                                                                shouldJumpStep232 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep232) {
                                                                                                                                                                if (shouldJumpStep54) {
                                                                                                                                                                    shouldJumpStep55 = true;
                                                                                                                                                                }
                                                                                                                                                                if (!shouldJumpStep55) {
                                                                                                                                                                    if (shouldJumpStep42) {
                                                                                                                                                                        shouldJumpStep43 = true;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (shouldJumpStep518) {
                                                                                                                                                    shouldJumpStep519 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep519) {
                                                                                                                                                    if (shouldJumpStep261) {
                                                                                                                                                        shouldJumpStep262 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep262) {
                                                                                                                                                        if (shouldJumpStep232) {
                                                                                                                                                            shouldJumpStep233 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep233) {
                                                                                                                                                            if (shouldJumpStep55) {
                                                                                                                                                                shouldJumpStep56 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep56) {
                                                                                                                                                                if (shouldJumpStep43) {
                                                                                                                                                                    shouldJumpStep44 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (shouldJumpStep519) {
                                                                                                                                                shouldJumpStep520 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep520) {
                                                                                                                                                if (shouldJumpStep262) {
                                                                                                                                                    shouldJumpStep263 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep263) {
                                                                                                                                                    if (shouldJumpStep233) {
                                                                                                                                                        shouldJumpStep234 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep234) {
                                                                                                                                                        if (shouldJumpStep56) {
                                                                                                                                                            shouldJumpStep57 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep57) {
                                                                                                                                                            if (shouldJumpStep44) {
                                                                                                                                                                shouldJumpStep45 = true;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (shouldJumpStep520) {
                                                                                                                                            shouldJumpStep521 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep521) {
                                                                                                                                            if (shouldJumpStep263) {
                                                                                                                                                shouldJumpStep264 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep264) {
                                                                                                                                                if (shouldJumpStep234) {
                                                                                                                                                    shouldJumpStep235 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep235) {
                                                                                                                                                    if (shouldJumpStep57) {
                                                                                                                                                        shouldJumpStep58 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep58) {
                                                                                                                                                        if (shouldJumpStep45) {
                                                                                                                                                            shouldJumpStep46 = true;
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (shouldJumpStep521) {
                                                                                                                                        shouldJumpStep522 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep522) {
                                                                                                                                        if (shouldJumpStep264) {
                                                                                                                                            shouldJumpStep265 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep265) {
                                                                                                                                            if (shouldJumpStep235) {
                                                                                                                                                shouldJumpStep236 = true;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (shouldJumpStep522) {
                                                                                                                                    shouldJumpStep523 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep523) {
                                                                                                                                    if (shouldJumpStep265) {
                                                                                                                                        shouldJumpStep266 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep266) {
                                                                                                                                        if (shouldJumpStep236) {
                                                                                                                                            shouldJumpStep237 = true;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (shouldJumpStep523) {
                                                                                                                                shouldJumpStep524 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (shouldJumpStep524) {
                                                                                                                            shouldJumpStep525 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep525) {
                                                                                                                        shouldJumpStep526 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (shouldJumpStep526) {
                                                                                                                    shouldJumpStep527 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep527) {
                                                                                                                    if (shouldJumpStep420) {
                                                                                                                        shouldJumpStep421 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep421) {
                                                                                                                        if (shouldJumpStep395) {
                                                                                                                            shouldJumpStep396 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep396) {
                                                                                                                            if (shouldJumpStep319) {
                                                                                                                                shouldJumpStep320 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep320) {
                                                                                                                                if (shouldJumpStep266) {
                                                                                                                                    shouldJumpStep267 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep267) {
                                                                                                                                    if (shouldJumpStep237) {
                                                                                                                                        shouldJumpStep238 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep238) {
                                                                                                                                        if (shouldJumpStep86) {
                                                                                                                                            shouldJumpStep87 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep87) {
                                                                                                                                            if (shouldJumpStep77) {
                                                                                                                                                shouldJumpStep78 = true;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep527) {
                                                                                                                shouldJumpStep528 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep528) {
                                                                                                            shouldJumpStep529 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep529) {
                                                                                                            if (shouldJumpStep442) {
                                                                                                                shouldJumpStep443 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep443) {
                                                                                                                if (shouldJumpStep421) {
                                                                                                                    shouldJumpStep422 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep422) {
                                                                                                                    if (shouldJumpStep396) {
                                                                                                                        shouldJumpStep397 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep529) {
                                                                                                        shouldJumpStep530 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep530) {
                                                                                                    shouldJumpStep531 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep531) {
                                                                                                    if (shouldJumpStep504) {
                                                                                                        shouldJumpStep505 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep505) {
                                                                                                        if (shouldJumpStep443) {
                                                                                                            shouldJumpStep444 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep444) {
                                                                                                            if (shouldJumpStep422) {
                                                                                                                shouldJumpStep423 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep423) {
                                                                                                                if (shouldJumpStep397) {
                                                                                                                    shouldJumpStep398 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep398) {
                                                                                                                    if (shouldJumpStep320) {
                                                                                                                        shouldJumpStep321 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep321) {
                                                                                                                        if (shouldJumpStep267) {
                                                                                                                            shouldJumpStep268 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep268) {
                                                                                                                            if (shouldJumpStep238) {
                                                                                                                                shouldJumpStep239 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep239) {
                                                                                                                                if (shouldJumpStep87) {
                                                                                                                                    shouldJumpStep88 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep88) {
                                                                                                                                    if (shouldJumpStep78) {
                                                                                                                                        shouldJumpStep79 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep79) {
                                                                                                                                        if (shouldJumpStep67) {
                                                                                                                                            shouldJumpStep68 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep68) {
                                                                                                                                            if (shouldJumpStep58) {
                                                                                                                                                shouldJumpStep59 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep59) {
                                                                                                                                                if (shouldJumpStep46) {
                                                                                                                                                    shouldJumpStep47 = true;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep531) {
                                                                                                shouldJumpStep532 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep532) {
                                                                                                if (shouldJumpStep505) {
                                                                                                    shouldJumpStep506 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep506) {
                                                                                                    if (shouldJumpStep444) {
                                                                                                        shouldJumpStep445 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep445) {
                                                                                                        if (shouldJumpStep423) {
                                                                                                            shouldJumpStep424 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep424) {
                                                                                                            if (shouldJumpStep398) {
                                                                                                                shouldJumpStep399 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep399) {
                                                                                                                if (shouldJumpStep321) {
                                                                                                                    shouldJumpStep322 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep322) {
                                                                                                                    if (shouldJumpStep268) {
                                                                                                                        shouldJumpStep269 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep269) {
                                                                                                                        if (shouldJumpStep239) {
                                                                                                                            shouldJumpStep240 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep532) {
                                                                                            shouldJumpStep533 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep533) {
                                                                                            if (shouldJumpStep506) {
                                                                                                shouldJumpStep507 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep507) {
                                                                                                if (shouldJumpStep445) {
                                                                                                    shouldJumpStep446 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep446) {
                                                                                                    if (shouldJumpStep424) {
                                                                                                        shouldJumpStep425 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep425) {
                                                                                                        if (shouldJumpStep399) {
                                                                                                            shouldJumpStep400 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep400) {
                                                                                                            if (shouldJumpStep322) {
                                                                                                                shouldJumpStep323 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep323) {
                                                                                                                if (shouldJumpStep269) {
                                                                                                                    shouldJumpStep270 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep270) {
                                                                                                                    if (shouldJumpStep240) {
                                                                                                                        shouldJumpStep241 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep533) {
                                                                                        shouldJumpStep534 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep507) {
                                                                                        enterBranchStep508 = true;
                                                                                        continue;
                                                                                    }
                                                                                    break;
                                                                                }
                                                                            } while (shouldJumpStep534);
                                                                            if (shouldJumpStep446) {
                                                                                shouldJumpStep447 = true;
                                                                            }
                                                                            if (!shouldJumpStep447) {
                                                                                if (shouldJumpStep425) {
                                                                                    shouldJumpStep426 = true;
                                                                                }
                                                                                if (!shouldJumpStep426) {
                                                                                    if (shouldJumpStep400) {
                                                                                        shouldJumpStep401 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep401) {
                                                                                        if (shouldJumpStep323) {
                                                                                            shouldJumpStep324 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep324) {
                                                                                            if (shouldJumpStep270) {
                                                                                                shouldJumpStep271 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep271) {
                                                                                                if (shouldJumpStep241) {
                                                                                                    shouldJumpStep242 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep447) {
                                                                            shouldJumpStep448 = true;
                                                                        }
                                                                        if (!shouldJumpStep448) {
                                                                            if (shouldJumpStep426) {
                                                                                shouldJumpStep427 = true;
                                                                            }
                                                                            if (!shouldJumpStep427) {
                                                                                if (shouldJumpStep401) {
                                                                                    shouldJumpStep402 = true;
                                                                                }
                                                                                if (!shouldJumpStep402) {
                                                                                    if (shouldJumpStep324) {
                                                                                        shouldJumpStep325 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep325) {
                                                                                        if (shouldJumpStep271) {
                                                                                            shouldJumpStep272 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep272) {
                                                                                            enterBranchStep243 = Boolean(shouldJumpStep242);
                                                                                            if (!enterBranchStep243) {
                                                                                                if (shouldJumpStep112) {
                                                                                                    shouldJumpStep113 = true;
                                                                                                }
                                                                                            }
                                                                                            if (enterBranchStep243 || (!shouldJumpStep113)) {
                                                                                                enterBranchStep244 = Boolean(enterBranchStep243);
                                                                                                if (!enterBranchStep244) {
                                                                                                    if (shouldJumpStep104) {
                                                                                                        shouldJumpStep105 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep244 || (!shouldJumpStep105)) {
                                                                                                    enterBranchStep245 = Boolean(enterBranchStep244);
                                                                                                    if (!enterBranchStep245) {
                                                                                                        if (shouldJumpStep96) {
                                                                                                            shouldJumpStep97 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep245 || (!shouldJumpStep97)) {
                                                                                                        enterBranchStep246 = Boolean(enterBranchStep245);
                                                                                                        if (!enterBranchStep246) {
                                                                                                            if (shouldJumpStep88) {
                                                                                                                shouldJumpStep89 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep246 || (!shouldJumpStep89)) {
                                                                                                            enterBranchStep247 = Boolean(enterBranchStep246);
                                                                                                            if (!enterBranchStep247) {
                                                                                                                if (shouldJumpStep79) {
                                                                                                                    shouldJumpStep80 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep247 || (!shouldJumpStep80)) {
                                                                                                                enterBranchStep248 = Boolean(enterBranchStep247);
                                                                                                                if (!enterBranchStep248) {
                                                                                                                    if (shouldJumpStep68) {
                                                                                                                        shouldJumpStep69 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (enterBranchStep248 || (!shouldJumpStep69)) {
                                                                                                                    enterBranchStep249 = Boolean(enterBranchStep248);
                                                                                                                    if (!enterBranchStep249) {
                                                                                                                        if (shouldJumpStep59) {
                                                                                                                            shouldJumpStep60 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (enterBranchStep249 || (!shouldJumpStep60)) {
                                                                                                                        enterBranchStep250 = Boolean(enterBranchStep249);
                                                                                                                        if (!enterBranchStep250) {
                                                                                                                            if (shouldJumpStep47) {
                                                                                                                                shouldJumpStep48 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (enterBranchStep250 || (!shouldJumpStep48)) {
                                                                                                                            enterBranchStep251 = Boolean(enterBranchStep250);
                                                                                                                            if (!enterBranchStep251) {
                                                                                                                                if (shouldJumpStep35) {
                                                                                                                                    shouldJumpStep36 = true;
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (enterBranchStep251 || (!shouldJumpStep36)) {
                                                                                                                                enterBranchStep252 = Boolean(enterBranchStep251);
                                                                                                                                if (!enterBranchStep252) {
                                                                                                                                    if (shouldJumpStep24) {
                                                                                                                                        shouldJumpStep25 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (enterBranchStep252 || (!shouldJumpStep25)) {
                                                                                                                                    enterBranchStep253 = Boolean(enterBranchStep252);
                                                                                                                                    if (!enterBranchStep253) {
                                                                                                                                        if (shouldJumpStep18) {
                                                                                                                                            shouldJumpStep19 = true;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (enterBranchStep253 || (!shouldJumpStep19)) {
                                                                                                                                        enterBranchStep254 = Boolean(enterBranchStep253);
                                                                                                                                        if (!enterBranchStep254) {
                                                                                                                                            if (shouldJumpEighth) {
                                                                                                                                                shouldJumpStep9 = true;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (enterBranchStep254 || (!shouldJumpStep9)) {
                                                                                                                                            enterBranchStep255 = Boolean(enterBranchStep254);
                                                                                                                                            if (!enterBranchStep255) {
                                                                                                                                                if (shouldJumpSecond) {
                                                                                                                                                    shouldJumpThird = true;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (enterBranchStep255 || (!shouldJumpThird)) {
                                                                                                                                                result = computedMetricEighth.positionZ;
                                                                                                                                                if (result != 0) {
                                                                                                                                                    computedMetricTenth = result.destroy(localDataSlot11, localDataTenth, Memory.readFloat64(localDataNinth), Memory.readFloat64(localDataEighth));
                                                                                                                                                    result = computedMetricTenth;
                                                                                                                                                }
                                                                                                                                                if ((localDataSlot11 & 1) != 0) {
                                                                                                                                                    queryResultNext = Memory.release(localDataSlot13);
                                                                                                                                                    result = queryResultNext;
                                                                                                                                                }
                                                                                                                                                if ((localDataSlot14 & 1) != 0) {
                                                                                                                                                    queryResultAlt = Memory.release(localDataSlot16);
                                                                                                                                                    result = queryResultAlt;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep448) {
                                                                        shouldJumpStep449 = true;
                                                                    }
                                                                    if (!shouldJumpStep449) {
                                                                        if (shouldJumpStep427) {
                                                                            shouldJumpStep428 = true;
                                                                        }
                                                                        if (!shouldJumpStep428) {
                                                                            if (shouldJumpStep402) {
                                                                                shouldJumpStep403 = true;
                                                                            }
                                                                            if (!shouldJumpStep403) {
                                                                                if (shouldJumpStep325) {
                                                                                    shouldJumpStep326 = true;
                                                                                }
                                                                                if (!shouldJumpStep326) {
                                                                                    if (shouldJumpStep272) {
                                                                                        shouldJumpStep273 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep273) {
                                                                                        if (shouldJumpStep113) {
                                                                                            shouldJumpStep114 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep114) {
                                                                                            if (shouldJumpStep105) {
                                                                                                shouldJumpStep106 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep106) {
                                                                                                if (shouldJumpStep97) {
                                                                                                    shouldJumpStep98 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep98) {
                                                                                                    if (shouldJumpStep89) {
                                                                                                        shouldJumpStep90 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep90) {
                                                                                                        if (shouldJumpStep80) {
                                                                                                            shouldJumpStep81 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep81) {
                                                                                                            if (shouldJumpStep69) {
                                                                                                                shouldJumpStep70 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep70) {
                                                                                                                if (shouldJumpStep60) {
                                                                                                                    shouldJumpStep61 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep61) {
                                                                                                                    if (shouldJumpStep48) {
                                                                                                                        shouldJumpStep49 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep49) {
                                                                                                                        if (shouldJumpStep36) {
                                                                                                                            shouldJumpStep37 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep541) {
                                                                shouldJumpStep542 = true;
                                                            }
                                                            if (!shouldJumpStep542) {
                                                                if (shouldJumpStep449) {
                                                                    shouldJumpStep450 = true;
                                                                }
                                                                if (!shouldJumpStep450) {
                                                                    if (shouldJumpStep428) {
                                                                        shouldJumpStep429 = true;
                                                                    }
                                                                    if (!shouldJumpStep429) {
                                                                        if (shouldJumpStep403) {
                                                                            shouldJumpStep404 = true;
                                                                        }
                                                                        if (!shouldJumpStep404) {
                                                                            if (shouldJumpStep326) {
                                                                                shouldJumpStep327 = true;
                                                                            }
                                                                            if (!shouldJumpStep327) {
                                                                                if (shouldJumpStep273) {
                                                                                    shouldJumpStep274 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep542) {
                                                            shouldJumpStep543 = true;
                                                        }
                                                        if (!shouldJumpStep543) {
                                                            if (shouldJumpStep450) {
                                                                shouldJumpStep451 = true;
                                                            }
                                                            if (!shouldJumpStep451) {
                                                                if (shouldJumpStep429) {
                                                                    shouldJumpStep430 = true;
                                                                }
                                                                if (!shouldJumpStep430) {
                                                                    if (shouldJumpStep404) {
                                                                        shouldJumpStep405 = true;
                                                                    }
                                                                    if (!shouldJumpStep405) {
                                                                        if (shouldJumpStep327) {
                                                                            shouldJumpStep328 = true;
                                                                        }
                                                                        if (!shouldJumpStep328) {
                                                                            if (shouldJumpStep274) {
                                                                                shouldJumpStep275 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep543) {
                                                        shouldJumpStep544 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep451) {
                                                        shouldJumpStep452 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep430) {
                                                        shouldJumpStep431 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep405) {
                                                        shouldJumpStep406 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep328) {
                                                        shouldJumpStep329 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep275) {
                                                        shouldJumpStep276 = true;
                                                        break;
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep114) {
                                                                shouldJumpStep115 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep106) {
                                                                shouldJumpStep107 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep98) {
                                                                shouldJumpStep99 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep90) {
                                                                shouldJumpStep91 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep81) {
                                                                shouldJumpStep82 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep70) {
                                                                shouldJumpStep71 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep61) {
                                                                shouldJumpStep62 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep49) {
                                                                shouldJumpStep50 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep37) {
                                                                shouldJumpStep38 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep30) {
                                                                shouldJumpStep31 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep25) {
                                                                shouldJumpStep26 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep19) {
                                                                shouldJumpStep20 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpStep9) {
                                                                shouldJumpStep10 = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        if (!skipSectionStep222) {
                                                            if (shouldJumpThird) {
                                                                shouldJumpFourth = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep223) {
                                                        skipSectionStep222 = false;
                                                    }
                                                    skipSectionStep223 = false;
                                                    enterBranchStep219 = false;
                                                    enterBranchStep218 = false;
                                                    computedMetric = ((computedMetricFifth.gridCol - computedMetricFifth.positionZ) >> 4) * 2863311531;
                                                    workItemEighth = workItemEighth + 1;
                                                    workItemNinth = computedMetricFifth.positionZ;
                                                } while (workItemEighth < computedMetric);
                                                if (shouldJumpStep638) {
                                                    shouldJumpStep639 = true;
                                                }
                                                if (!shouldJumpStep639) {
                                                    if (shouldJumpStep559) {
                                                        shouldJumpStep560 = true;
                                                    }
                                                    if (!shouldJumpStep560) {
                                                        if (shouldJumpStep544) {
                                                            shouldJumpStep545 = true;
                                                        }
                                                        if (!shouldJumpStep545) {
                                                            if (shouldJumpStep452) {
                                                                shouldJumpStep453 = true;
                                                            }
                                                            if (!shouldJumpStep453) {
                                                                if (shouldJumpStep431) {
                                                                    shouldJumpStep432 = true;
                                                                }
                                                                if (!shouldJumpStep432) {
                                                                    if (shouldJumpStep406) {
                                                                        shouldJumpStep407 = true;
                                                                    }
                                                                    if (!shouldJumpStep407) {
                                                                        if (shouldJumpStep329) {
                                                                            shouldJumpStep330 = true;
                                                                        }
                                                                        if (!shouldJumpStep330) {
                                                                            if (shouldJumpStep276) {
                                                                                shouldJumpStep277 = true;
                                                                            }
                                                                            if (!shouldJumpStep277) {
                                                                                if (shouldJumpStep179) {
                                                                                    shouldJumpStep180 = true;
                                                                                }
                                                                                if (!shouldJumpStep180) {
                                                                                    if (shouldJumpStep175) {
                                                                                        shouldJumpStep176 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep176) {
                                                                                        if (shouldJumpStep171) {
                                                                                            shouldJumpStep172 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep172) {
                                                                                            if (shouldJumpStep167) {
                                                                                                shouldJumpStep168 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep168) {
                                                                                                if (shouldJumpStep162) {
                                                                                                    shouldJumpStep163 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep163) {
                                                                                                    if (shouldJumpStep157) {
                                                                                                        shouldJumpStep158 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep158) {
                                                                                                        if (shouldJumpStep119) {
                                                                                                            shouldJumpStep120 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep120) {
                                                                                                            if (shouldJumpStep115) {
                                                                                                                shouldJumpStep116 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep116) {
                                                                                                                if (shouldJumpStep107) {
                                                                                                                    shouldJumpStep108 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep108) {
                                                                                                                    if (shouldJumpStep99) {
                                                                                                                        shouldJumpStep100 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep100) {
                                                                                                                        if (shouldJumpStep91) {
                                                                                                                            shouldJumpStep92 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep92) {
                                                                                                                            if (shouldJumpStep82) {
                                                                                                                                shouldJumpStep83 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep83) {
                                                                                                                                if (shouldJumpStep71) {
                                                                                                                                    shouldJumpStep72 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep72) {
                                                                                                                                    if (shouldJumpStep62) {
                                                                                                                                        shouldJumpStep63 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep63) {
                                                                                                                                        if (shouldJumpStep50) {
                                                                                                                                            shouldJumpStep51 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep51) {
                                                                                                                                            if (shouldJumpStep38) {
                                                                                                                                                shouldJumpStep39 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep39) {
                                                                                                                                                if (shouldJumpStep31) {
                                                                                                                                                    shouldJumpStep32 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep32) {
                                                                                                                                                    if (shouldJumpStep26) {
                                                                                                                                                        shouldJumpStep27 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep27) {
                                                                                                                                                        if (shouldJumpStep20) {
                                                                                                                                                            shouldJumpStep21 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep21) {
                                                                                                                                                            if (shouldJumpStep10) {
                                                                                                                                                                shouldJumpStep11 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep11) {
                                                                                                                                                                if (shouldJumpFourth) {
                                                                                                                                                                    shouldJumpFifth = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep639) {
                                                shouldJumpStep640 = true;
                                            }
                                            if (!shouldJumpStep640) {
                                                if (shouldJumpStep560) {
                                                    shouldJumpStep561 = true;
                                                }
                                                if (!shouldJumpStep561) {
                                                    if (shouldJumpStep545) {
                                                        shouldJumpStep546 = true;
                                                    }
                                                    if (!shouldJumpStep546) {
                                                        if (shouldJumpStep453) {
                                                            shouldJumpStep454 = true;
                                                        }
                                                        if (!shouldJumpStep454) {
                                                            if (shouldJumpStep432) {
                                                                shouldJumpStep433 = true;
                                                            }
                                                            if (!shouldJumpStep433) {
                                                                if (shouldJumpStep407) {
                                                                    shouldJumpStep408 = true;
                                                                }
                                                                if (!shouldJumpStep408) {
                                                                    if (shouldJumpStep330) {
                                                                        shouldJumpStep331 = true;
                                                                    }
                                                                    if (!shouldJumpStep331) {
                                                                        if (shouldJumpStep277) {
                                                                            shouldJumpStep278 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep640) {
                                            shouldJumpStep641 = true;
                                            break;
                                        }
                                        if (shouldJumpStep561) {
                                            shouldJumpStep562 = true;
                                            break;
                                        }
                                        if (shouldJumpStep546) {
                                            shouldJumpStep547 = true;
                                            break;
                                        }
                                        if (shouldJumpStep454) {
                                            shouldJumpStep455 = true;
                                            break;
                                        }
                                        if (shouldJumpStep433) {
                                            shouldJumpStep434 = true;
                                            break;
                                        }
                                        if (shouldJumpStep408) {
                                            shouldJumpStep409 = true;
                                            break;
                                        }
                                        if (shouldJumpStep331) {
                                            shouldJumpStep332 = true;
                                            break;
                                        }
                                        if (shouldJumpStep278) {
                                            shouldJumpStep279 = true;
                                            break;
                                        }
                                        if (shouldJumpStep225) {
                                            shouldJumpStep226 = true;
                                            break;
                                        }
                                        if (!shouldJumpStep180) {
                                            skipSectionStep177 = Boolean(shouldJumpStep176);
                                            if (!skipSectionStep177) {
                                                skipSectionStep173 = Boolean(shouldJumpStep172);
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    skipSectionStep169 = Boolean(shouldJumpStep168);
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        skipSectionStep164 = Boolean(shouldJumpStep163);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            skipSectionStep159 = Boolean(shouldJumpStep158);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                enterBranchStep121 = Boolean(shouldJumpStep120);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    skipSectionStep117 = Boolean(shouldJumpStep116);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        skipSectionStep109 = Boolean(shouldJumpStep108);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            skipSectionStep101 = Boolean(shouldJumpStep100);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                skipSectionStep93 = Boolean(shouldJumpStep92);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    skipSectionStep84 = Boolean(shouldJumpStep83);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        skipSectionStep73 = Boolean(shouldJumpStep72);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            skipSectionStep64 = Boolean(shouldJumpStep63);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                skipSectionStep52 = Boolean(shouldJumpStep51);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    skipSectionStep40 = Boolean(shouldJumpStep39);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        skipSectionStep33 = Boolean(shouldJumpStep32);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        if (!skipSectionStep33) {
                                                                                                            skipSectionStep28 = Boolean(shouldJumpStep27);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        if (!skipSectionStep33) {
                                                                                                            if (!skipSectionStep28) {
                                                                                                                skipSectionStep22 = Boolean(shouldJumpStep21);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        if (!skipSectionStep33) {
                                                                                                            if (!skipSectionStep28) {
                                                                                                                if (!skipSectionStep22) {
                                                                                                                    skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        if (!skipSectionStep33) {
                                                                                                            if (!skipSectionStep28) {
                                                                                                                if (!skipSectionStep22) {
                                                                                                                    if (!skipSectionStep12) {
                                                                                                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep177) {
                                                if (!skipSectionStep173) {
                                                    if (!skipSectionStep169) {
                                                        if (!skipSectionStep164) {
                                                            if (!skipSectionStep159) {
                                                                if (!enterBranchStep121) {
                                                                    if (!skipSectionStep117) {
                                                                        if (!skipSectionStep109) {
                                                                            if (!skipSectionStep101) {
                                                                                if (!skipSectionStep93) {
                                                                                    if (!skipSectionStep84) {
                                                                                        if (!skipSectionStep73) {
                                                                                            if (!skipSectionStep64) {
                                                                                                if (!skipSectionStep52) {
                                                                                                    if (!skipSectionStep40) {
                                                                                                        if (!skipSectionStep33) {
                                                                                                            if (!skipSectionStep28) {
                                                                                                                if (!skipSectionStep22) {
                                                                                                                    if (!skipSectionStep12) {
                                                                                                                        if (!skipSectionSixth) {
                                                                                                                            return result;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep177) {
                                            if (!skipSectionStep173) {
                                                if (!skipSectionStep169) {
                                                    if (!skipSectionStep164) {
                                                        if (!skipSectionStep159) {
                                                            if (!enterBranchStep121) {
                                                                if (!skipSectionStep117) {
                                                                    if (!skipSectionStep109) {
                                                                        if (!skipSectionStep101) {
                                                                            if (!skipSectionStep93) {
                                                                                if (!skipSectionStep84) {
                                                                                    if (!skipSectionStep73) {
                                                                                        if (!skipSectionStep64) {
                                                                                            if (!skipSectionStep52) {
                                                                                                if (!skipSectionStep40) {
                                                                                                    if (!skipSectionStep33) {
                                                                                                        if (!skipSectionStep28) {
                                                                                                            if (!skipSectionStep22) {
                                                                                                                if (!skipSectionStep12) {
                                                                                                                    if (!skipSectionSixth) {
                                                                                                                        computedMetricExtra = Memory.readInt64((workItemNinth + (workItemEighth * workItemExtra)) + 40);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep618 = false;
                                        if (!skipSectionStep177) {
                                            shouldJumpStep617 = false;
                                            if (!skipSectionStep173) {
                                                shouldJumpStep616 = false;
                                                if (!skipSectionStep169) {
                                                    shouldJumpStep615 = false;
                                                    if (!skipSectionStep164) {
                                                        shouldJumpStep614 = false;
                                                        if (!skipSectionStep159) {
                                                            shouldJumpStep613 = false;
                                                            if (!enterBranchStep121) {
                                                                shouldJumpStep612 = false;
                                                                if (!skipSectionStep117) {
                                                                    shouldJumpStep611 = false;
                                                                    if (!skipSectionStep109) {
                                                                        shouldJumpStep610 = false;
                                                                        if (!skipSectionStep101) {
                                                                            shouldJumpStep609 = false;
                                                                            if (!skipSectionStep93) {
                                                                                shouldJumpStep608 = false;
                                                                                if (!skipSectionStep84) {
                                                                                    shouldJumpStep607 = false;
                                                                                    if (!skipSectionStep73) {
                                                                                        shouldJumpStep606 = false;
                                                                                        if (!skipSectionStep64) {
                                                                                            shouldJumpStep605 = false;
                                                                                            if (!skipSectionStep52) {
                                                                                                shouldJumpStep604 = false;
                                                                                                if (!skipSectionStep40) {
                                                                                                    shouldJumpStep603 = false;
                                                                                                    if (!skipSectionStep33) {
                                                                                                        shouldJumpStep602 = false;
                                                                                                        if (!skipSectionStep28) {
                                                                                                            shouldJumpStep601 = false;
                                                                                                            if (!skipSectionStep22) {
                                                                                                                shouldJumpStep600 = false;
                                                                                                                if (!skipSectionStep12) {
                                                                                                                    shouldJumpStep599 = false;
                                                                                                                    if (!skipSectionSixth) {
                                                                                                                        if (Memory.readInt64((workItemNinth + (workItemEighth * workItemExtra)) + 32) != 0) {
                                                                                                                            shouldJumpStep599 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep599) {
                                                                                                                        shouldJumpStep600 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (shouldJumpStep600) {
                                                                                                                    shouldJumpStep601 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep601) {
                                                                                                                shouldJumpStep602 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep602) {
                                                                                                            shouldJumpStep603 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep603) {
                                                                                                        shouldJumpStep604 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep604) {
                                                                                                    shouldJumpStep605 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep605) {
                                                                                                shouldJumpStep606 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep606) {
                                                                                            shouldJumpStep607 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep607) {
                                                                                        shouldJumpStep608 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep608) {
                                                                                    shouldJumpStep609 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep609) {
                                                                                shouldJumpStep610 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep610) {
                                                                            shouldJumpStep611 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep611) {
                                                                        shouldJumpStep612 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep612) {
                                                                    shouldJumpStep613 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep613) {
                                                                shouldJumpStep614 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep614) {
                                                            shouldJumpStep615 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep615) {
                                                        shouldJumpStep616 = true;
                                                    }
                                                }
                                                if (shouldJumpStep616) {
                                                    shouldJumpStep617 = true;
                                                }
                                            }
                                            if (shouldJumpStep617) {
                                                shouldJumpStep618 = true;
                                            }
                                        }
                                        if (shouldJumpStep618) {
                                            enterBranchStep619 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep641) {
                                        shouldJumpStep642 = true;
                                        break;
                                    }
                                    skipSectionStep177 = false;
                                    if (!skipSectionStep173) {
                                        if (!skipSectionStep169) {
                                            if (!skipSectionStep164) {
                                                if (!skipSectionStep159) {
                                                    if (!enterBranchStep121) {
                                                        if (!skipSectionStep117) {
                                                            if (!skipSectionStep109) {
                                                                if (!skipSectionStep101) {
                                                                    if (!skipSectionStep93) {
                                                                        if (!skipSectionStep84) {
                                                                            if (!skipSectionStep73) {
                                                                                if (!skipSectionStep64) {
                                                                                    if (!skipSectionStep52) {
                                                                                        if (!skipSectionStep40) {
                                                                                            if (!skipSectionStep33) {
                                                                                                if (!skipSectionStep28) {
                                                                                                    if (!skipSectionStep22) {
                                                                                                        if (!skipSectionStep12) {
                                                                                                            if (!skipSectionSixth) {
                                                                                                                workItemSixth = 18446744073709551615;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep586 = false;
                                    if (!skipSectionStep173) {
                                        shouldJumpStep585 = false;
                                        if (!skipSectionStep169) {
                                            shouldJumpStep584 = false;
                                            if (!skipSectionStep164) {
                                                shouldJumpStep583 = false;
                                                if (!skipSectionStep159) {
                                                    shouldJumpStep582 = false;
                                                    if (!enterBranchStep121) {
                                                        shouldJumpStep581 = false;
                                                        if (!skipSectionStep117) {
                                                            shouldJumpStep580 = false;
                                                            if (!skipSectionStep109) {
                                                                shouldJumpStep579 = false;
                                                                if (!skipSectionStep101) {
                                                                    shouldJumpStep578 = false;
                                                                    if (!skipSectionStep93) {
                                                                        shouldJumpStep577 = false;
                                                                        if (!skipSectionStep84) {
                                                                            shouldJumpStep576 = false;
                                                                            if (!skipSectionStep73) {
                                                                                shouldJumpStep575 = false;
                                                                                if (!skipSectionStep64) {
                                                                                    shouldJumpStep574 = false;
                                                                                    if (!skipSectionStep52) {
                                                                                        shouldJumpStep573 = false;
                                                                                        if (!skipSectionStep40) {
                                                                                            shouldJumpStep572 = false;
                                                                                            if (!skipSectionStep33) {
                                                                                                shouldJumpStep571 = false;
                                                                                                if (!skipSectionStep28) {
                                                                                                    shouldJumpStep570 = false;
                                                                                                    if (!skipSectionStep22) {
                                                                                                        shouldJumpStep569 = false;
                                                                                                        if (!skipSectionStep12) {
                                                                                                            shouldJumpStep568 = false;
                                                                                                            if (!skipSectionSixth) {
                                                                                                                if (workItemSixth != -1) {
                                                                                                                    shouldJumpStep568 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep568) {
                                                                                                                shouldJumpStep569 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep569) {
                                                                                                            shouldJumpStep570 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep570) {
                                                                                                        shouldJumpStep571 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep571) {
                                                                                                    shouldJumpStep572 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep572) {
                                                                                                shouldJumpStep573 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep573) {
                                                                                            shouldJumpStep574 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep574) {
                                                                                        shouldJumpStep575 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep575) {
                                                                                    shouldJumpStep576 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep576) {
                                                                                shouldJumpStep577 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep577) {
                                                                            shouldJumpStep578 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep578) {
                                                                        shouldJumpStep579 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep579) {
                                                                    shouldJumpStep580 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep580) {
                                                                shouldJumpStep581 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep581) {
                                                            shouldJumpStep582 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep582) {
                                                        shouldJumpStep583 = true;
                                                    }
                                                }
                                                if (shouldJumpStep583) {
                                                    shouldJumpStep584 = true;
                                                }
                                            }
                                            if (shouldJumpStep584) {
                                                shouldJumpStep585 = true;
                                            }
                                        }
                                        if (shouldJumpStep585) {
                                            shouldJumpStep586 = true;
                                        }
                                    }
                                    if (shouldJumpStep586) {
                                        enterBranchStep587 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep642) {
                                    shouldJumpStep643 = true;
                                    break;
                                }
                                skipSectionStep173 = false;
                                if (!skipSectionStep169) {
                                    if (!skipSectionStep164) {
                                        if (!skipSectionStep159) {
                                            if (!enterBranchStep121) {
                                                if (!skipSectionStep117) {
                                                    if (!skipSectionStep109) {
                                                        if (!skipSectionStep101) {
                                                            if (!skipSectionStep93) {
                                                                if (!skipSectionStep84) {
                                                                    if (!skipSectionStep73) {
                                                                        if (!skipSectionStep64) {
                                                                            if (!skipSectionStep52) {
                                                                                if (!skipSectionStep40) {
                                                                                    if (!skipSectionStep33) {
                                                                                        if (!skipSectionStep28) {
                                                                                            if (!skipSectionStep22) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        Engine.executeHelperVariant719(computedMetricEighth, localDataSlot14);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep169) {
                                    if (!skipSectionStep164) {
                                        if (!skipSectionStep159) {
                                            if (!enterBranchStep121) {
                                                if (!skipSectionStep117) {
                                                    if (!skipSectionStep109) {
                                                        if (!skipSectionStep101) {
                                                            if (!skipSectionStep93) {
                                                                if (!skipSectionStep84) {
                                                                    if (!skipSectionStep73) {
                                                                        if (!skipSectionStep64) {
                                                                            if (!skipSectionStep52) {
                                                                                if (!skipSectionStep40) {
                                                                                    if (!skipSectionStep33) {
                                                                                        if (!skipSectionStep28) {
                                                                                            if (!skipSectionStep22) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        if ((localDataSlot14 & 1) == 0) {
                                                                                                            queryResultAux = NativeRuntime.atoi(localDataNext);
                                                                                                            result = queryResultAux;
                                                                                                            computedMetricExtra = queryResultAux;
                                                                                                        } else {
                                                                                                            queryResultExtra = NativeRuntime.atoi(localDataSlot16);
                                                                                                            queryResultFifth = Memory.release(localDataSlot16);
                                                                                                            result = queryResultFifth;
                                                                                                            computedMetricExtra = queryResultExtra;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep169) {
                                    if (!skipSectionStep164) {
                                        if (!skipSectionStep159) {
                                            if (!enterBranchStep121) {
                                                if (!skipSectionStep117) {
                                                    if (!skipSectionStep109) {
                                                        if (!skipSectionStep101) {
                                                            if (!skipSectionStep93) {
                                                                if (!skipSectionStep84) {
                                                                    if (!skipSectionStep73) {
                                                                        if (!skipSectionStep64) {
                                                                            if (!skipSectionStep52) {
                                                                                if (!skipSectionStep40) {
                                                                                    if (!skipSectionStep33) {
                                                                                        if (!skipSectionStep28) {
                                                                                            if (!skipSectionStep22) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        Memory.writeUint16(computedMetricSixth, 8, (computedMetricExtra));
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep199 = false;
                                if (!skipSectionStep169) {
                                    shouldJumpStep198 = false;
                                    if (!skipSectionStep164) {
                                        shouldJumpStep197 = false;
                                        if (!skipSectionStep159) {
                                            shouldJumpStep196 = false;
                                            if (!enterBranchStep121) {
                                                shouldJumpStep195 = false;
                                                if (!skipSectionStep117) {
                                                    shouldJumpStep194 = false;
                                                    if (!skipSectionStep109) {
                                                        shouldJumpStep193 = false;
                                                        if (!skipSectionStep101) {
                                                            shouldJumpStep192 = false;
                                                            if (!skipSectionStep93) {
                                                                shouldJumpStep191 = false;
                                                                if (!skipSectionStep84) {
                                                                    shouldJumpStep190 = false;
                                                                    if (!skipSectionStep73) {
                                                                        shouldJumpStep189 = false;
                                                                        if (!skipSectionStep64) {
                                                                            shouldJumpStep188 = false;
                                                                            if (!skipSectionStep52) {
                                                                                shouldJumpStep187 = false;
                                                                                if (!skipSectionStep40) {
                                                                                    shouldJumpStep186 = false;
                                                                                    if (!skipSectionStep33) {
                                                                                        shouldJumpStep185 = false;
                                                                                        if (!skipSectionStep28) {
                                                                                            shouldJumpStep184 = false;
                                                                                            if (!skipSectionStep22) {
                                                                                                shouldJumpStep183 = false;
                                                                                                if (!skipSectionStep12) {
                                                                                                    shouldJumpStep182 = false;
                                                                                                    if (!skipSectionSixth) {
                                                                                                        shouldJumpStep182 = true;
                                                                                                    }
                                                                                                    if (shouldJumpStep182) {
                                                                                                        shouldJumpStep183 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep183) {
                                                                                                    shouldJumpStep184 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep184) {
                                                                                                shouldJumpStep185 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep185) {
                                                                                            shouldJumpStep186 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep186) {
                                                                                        shouldJumpStep187 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep187) {
                                                                                    shouldJumpStep188 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep188) {
                                                                                shouldJumpStep189 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep189) {
                                                                            shouldJumpStep190 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep190) {
                                                                        shouldJumpStep191 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep191) {
                                                                    shouldJumpStep192 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep192) {
                                                                shouldJumpStep193 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep193) {
                                                            shouldJumpStep194 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep194) {
                                                        shouldJumpStep195 = true;
                                                    }
                                                }
                                                if (shouldJumpStep195) {
                                                    shouldJumpStep196 = true;
                                                }
                                            }
                                            if (shouldJumpStep196) {
                                                shouldJumpStep197 = true;
                                            }
                                        }
                                        if (shouldJumpStep197) {
                                            shouldJumpStep198 = true;
                                        }
                                    }
                                    if (shouldJumpStep198) {
                                        shouldJumpStep199 = true;
                                    }
                                }
                                if (shouldJumpStep199) {
                                    enterBranchStep218 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep643) {
                                shouldJumpStep644 = true;
                                break;
                            }
                            if (shouldJumpStep562) {
                                shouldJumpStep563 = true;
                                break;
                            }
                            if (shouldJumpStep547) {
                                shouldJumpStep548 = true;
                                break;
                            }
                            if (shouldJumpStep455) {
                                shouldJumpStep456 = true;
                                break;
                            }
                            if (shouldJumpStep434) {
                                shouldJumpStep435 = true;
                                break;
                            }
                            if (shouldJumpStep409) {
                                shouldJumpStep410 = true;
                                break;
                            }
                            if (shouldJumpStep332) {
                                shouldJumpStep333 = true;
                                break;
                            }
                            if (shouldJumpStep279) {
                                shouldJumpStep280 = true;
                                break;
                            }
                            if (shouldJumpStep226) {
                                shouldJumpStep227 = true;
                                break;
                            }
                            skipSectionStep169 = false;
                            if (!skipSectionStep164) {
                                if (!skipSectionStep159) {
                                    if (!enterBranchStep121) {
                                        if (!skipSectionStep117) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep101) {
                                                    if (!skipSectionStep93) {
                                                        if (!skipSectionStep84) {
                                                            if (!skipSectionStep73) {
                                                                if (!skipSectionStep64) {
                                                                    if (!skipSectionStep52) {
                                                                        if (!skipSectionStep40) {
                                                                            if (!skipSectionStep33) {
                                                                                if (!skipSectionStep28) {
                                                                                    if (!skipSectionStep22) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionSixth) {
                                                                                                allocatedBufferFifth = Memory.allocate((computedMetricExtra + 16) & 18446744073709551600);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep164) {
                                if (!skipSectionStep159) {
                                    if (!enterBranchStep121) {
                                        if (!skipSectionStep117) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep101) {
                                                    if (!skipSectionStep93) {
                                                        if (!skipSectionStep84) {
                                                            if (!skipSectionStep73) {
                                                                if (!skipSectionStep64) {
                                                                    if (!skipSectionStep52) {
                                                                        if (!skipSectionStep40) {
                                                                            if (!skipSectionStep33) {
                                                                                if (!skipSectionStep28) {
                                                                                    if (!skipSectionStep22) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionSixth) {
                                                                                                localDataSlot12 = computedMetricExtra;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep164) {
                                if (!skipSectionStep159) {
                                    if (!enterBranchStep121) {
                                        if (!skipSectionStep117) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep101) {
                                                    if (!skipSectionStep93) {
                                                        if (!skipSectionStep84) {
                                                            if (!skipSectionStep73) {
                                                                if (!skipSectionStep64) {
                                                                    if (!skipSectionStep52) {
                                                                        if (!skipSectionStep40) {
                                                                            if (!skipSectionStep33) {
                                                                                if (!skipSectionStep28) {
                                                                                    if (!skipSectionStep22) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionSixth) {
                                                                                                localDataSlot13 = allocatedBufferFifth;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep164) {
                                if (!skipSectionStep159) {
                                    if (!enterBranchStep121) {
                                        if (!skipSectionStep117) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep101) {
                                                    if (!skipSectionStep93) {
                                                        if (!skipSectionStep84) {
                                                            if (!skipSectionStep73) {
                                                                if (!skipSectionStep64) {
                                                                    if (!skipSectionStep52) {
                                                                        if (!skipSectionStep40) {
                                                                            if (!skipSectionStep33) {
                                                                                if (!skipSectionStep28) {
                                                                                    if (!skipSectionStep22) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionSixth) {
                                                                                                localDataSlot11 = ((computedMetricExtra + 16) & 18446744073709551600) | 1;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep164) {
                                if (!skipSectionStep159) {
                                    if (!enterBranchStep121) {
                                        if (!skipSectionStep117) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep101) {
                                                    if (!skipSectionStep93) {
                                                        if (!skipSectionStep84) {
                                                            if (!skipSectionStep73) {
                                                                if (!skipSectionStep64) {
                                                                    if (!skipSectionStep52) {
                                                                        if (!skipSectionStep40) {
                                                                            if (!skipSectionStep33) {
                                                                                if (!skipSectionStep28) {
                                                                                    if (!skipSectionStep22) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionSixth) {
                                                                                                computedMetricFifth = allocatedBufferFifth;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep164 = false;
                            if (!skipSectionStep159) {
                                if (!enterBranchStep121) {
                                    if (!skipSectionStep117) {
                                        if (!skipSectionStep109) {
                                            if (!skipSectionStep101) {
                                                if (!skipSectionStep93) {
                                                    if (!skipSectionStep84) {
                                                        if (!skipSectionStep73) {
                                                            if (!skipSectionStep64) {
                                                                if (!skipSectionStep52) {
                                                                    if (!skipSectionStep40) {
                                                                        if (!skipSectionStep33) {
                                                                            if (!skipSectionStep28) {
                                                                                if (!skipSectionStep22) {
                                                                                    if (!skipSectionStep12) {
                                                                                        if (!skipSectionSixth) {
                                                                                            Memory.copy(computedMetricFifth, computedMetricSeventh, computedMetricExtra);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            skipSectionStep159 = false;
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        Memory.writeUint8(computedMetricFifth + computedMetricExtra, 0);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        Engine.executeHelperVariant719(localDataSlot11, localDataSlot14);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        if ((localDataSlot14 & 1) == 0) {
                                                                                            queryResultSixth = NativeRuntime.atoi(localDataNext);
                                                                                            computedMetricSeventh = queryResultSixth;
                                                                                        } else {
                                                                                            queryResultSeventh = NativeRuntime.atoi(localDataSlot16);
                                                                                            Memory.release(localDataSlot16);
                                                                                            computedMetricSeventh = queryResultSeventh;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        workItemSixth = workItemSixth << 32;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        localDataSlot11 = 0;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        localDataSlot12 = 0;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        localDataSlot13 = 0;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        workItemTenth = ((((Memory.readUint8(computedMetricEighth)) & 1) == 0) ? ((Memory.readUint8(computedMetricEighth)) >> 1) : Memory.readInt64(computedMetricAux)) - ((workItemSixth + 4294967296) >> 32);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        computedMetricAlt = Memory.readUint8(computedMetricEighth);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        workItemSixth = (workItemSixth + 4294967296) >> 32;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep121) {
                                if (!skipSectionStep117) {
                                    if (!skipSectionStep109) {
                                        if (!skipSectionStep101) {
                                            if (!skipSectionStep93) {
                                                if (!skipSectionStep84) {
                                                    if (!skipSectionStep73) {
                                                        if (!skipSectionStep64) {
                                                            if (!skipSectionStep52) {
                                                                if (!skipSectionStep40) {
                                                                    if (!skipSectionStep33) {
                                                                        if (!skipSectionStep28) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionSixth) {
                                                                                        computedMetricExtra = workItemTenth;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            shouldJumpStep154 = false;
                            shouldJumpStep217 = false;
                            if (enterBranchStep121 || (!skipSectionStep117)) {
                                enterBranchStep122 = Boolean(enterBranchStep121);
                                shouldJumpStep153 = false;
                                shouldJumpStep216 = false;
                                if (enterBranchStep122 || (!skipSectionStep109)) {
                                    enterBranchStep123 = Boolean(enterBranchStep122);
                                    shouldJumpStep152 = false;
                                    shouldJumpStep215 = false;
                                    if (enterBranchStep123 || (!skipSectionStep101)) {
                                        enterBranchStep124 = Boolean(enterBranchStep123);
                                        shouldJumpStep151 = false;
                                        shouldJumpStep214 = false;
                                        if (enterBranchStep124 || (!skipSectionStep93)) {
                                            enterBranchStep125 = Boolean(enterBranchStep124);
                                            shouldJumpStep150 = false;
                                            shouldJumpStep213 = false;
                                            if (enterBranchStep125 || (!skipSectionStep84)) {
                                                enterBranchStep126 = Boolean(enterBranchStep125);
                                                shouldJumpStep149 = false;
                                                shouldJumpStep212 = false;
                                                if (enterBranchStep126 || (!skipSectionStep73)) {
                                                    enterBranchStep127 = Boolean(enterBranchStep126);
                                                    shouldJumpStep148 = false;
                                                    shouldJumpStep211 = false;
                                                    if (enterBranchStep127 || (!skipSectionStep64)) {
                                                        enterBranchStep128 = Boolean(enterBranchStep127);
                                                        shouldJumpStep147 = false;
                                                        shouldJumpStep210 = false;
                                                        if (enterBranchStep128 || (!skipSectionStep52)) {
                                                            enterBranchStep129 = Boolean(enterBranchStep128);
                                                            shouldJumpStep146 = false;
                                                            shouldJumpStep209 = false;
                                                            if (enterBranchStep129 || (!skipSectionStep40)) {
                                                                enterBranchStep130 = Boolean(enterBranchStep129);
                                                                shouldJumpStep145 = false;
                                                                shouldJumpStep208 = false;
                                                                if (enterBranchStep130 || (!skipSectionStep33)) {
                                                                    enterBranchStep131 = Boolean(enterBranchStep130);
                                                                    shouldJumpStep144 = false;
                                                                    shouldJumpStep207 = false;
                                                                    if (enterBranchStep131 || (!skipSectionStep28)) {
                                                                        enterBranchStep132 = Boolean(enterBranchStep131);
                                                                        shouldJumpStep143 = false;
                                                                        shouldJumpStep206 = false;
                                                                        if (enterBranchStep132 || (!skipSectionStep22)) {
                                                                            enterBranchStep133 = Boolean(enterBranchStep132);
                                                                            shouldJumpStep142 = false;
                                                                            shouldJumpStep205 = false;
                                                                            if (enterBranchStep133 || (!skipSectionStep12)) {
                                                                                enterBranchStep134 = Boolean(enterBranchStep133);
                                                                                shouldJumpStep141 = false;
                                                                                shouldJumpStep204 = false;
                                                                                if (enterBranchStep134 || (!skipSectionSixth)) {
                                                                                    enterBranchStep135 = Boolean(enterBranchStep134);
                                                                                    shouldJumpStep140 = false;
                                                                                    shouldJumpStep203 = false;
                                                                                    if (enterBranchStep135 || true) {
                                                                                        skipSectionStep136 = Boolean(enterBranchStep135);
                                                                                        if (!skipSectionStep136) {
                                                                                            computedMetricAux = (((computedMetricAlt) & 1) == 0) ? (computedMetricEighth + 1) : Memory.readInt64(computedMetricSixth);
                                                                                        }
                                                                                        shouldJumpStep139 = false;
                                                                                        shouldJumpStep202 = false;
                                                                                        if (!skipSectionStep136) {
                                                                                            shouldJumpStep138 = false;
                                                                                            shouldJumpStep201 = false;
                                                                                            if (computedMetricExtra < -16) {
                                                                                                shouldJumpStep137 = false;
                                                                                                if (computedMetricExtra < 23) {
                                                                                                    localDataSlot11 = computedMetricExtra << 1;
                                                                                                    if (computedMetricExtra != 0) {
                                                                                                        shouldJumpStep137 = true;
                                                                                                    }
                                                                                                } else {
                                                                                                    allocatedBufferAux = Memory.allocate((computedMetricExtra + 16) & 18446744073709551600);
                                                                                                    localDataSlot12 = computedMetricExtra;
                                                                                                    localDataSlot13 = allocatedBufferAux;
                                                                                                    localDataSlot11 = ((computedMetricExtra + 16) & 18446744073709551600) | 1;
                                                                                                    computedMetricEighth = allocatedBufferAux;
                                                                                                    Memory.copy(computedMetricEighth, (computedMetricAux + workItemSixth), computedMetricExtra);
                                                                                                }
                                                                                                if (shouldJumpStep137) {
                                                                                                    shouldJumpStep138 = true;
                                                                                                }
                                                                                                shouldJumpStep200 = false;
                                                                                                if (!shouldJumpStep138) {
                                                                                                    Memory.writeUint8(computedMetricEighth + computedMetricExtra, 0);
                                                                                                    Engine.executeHelperVariant719(localDataSlot11, localDataSlot14);
                                                                                                    if ((localDataSlot14 & 1) == 0) {
                                                                                                        queryResultEighth = NativeRuntime.atoi(localDataNext);
                                                                                                        computedMetricExtra = queryResultEighth;
                                                                                                    } else {
                                                                                                        queryResultNinth = NativeRuntime.atoi(localDataSlot16);
                                                                                                        Memory.release(localDataSlot16);
                                                                                                        computedMetricExtra = queryResultNinth;
                                                                                                    }
                                                                                                    queryResultTenth = Engine.executeHelperVariant708();
                                                                                                    workItemAux = (((computedMetricExtra) > (computedMetricSeventh)) ? (computedMetricExtra) : ((computedMetricSeventh) + 1)) - (computedMetricSeventh);
                                                                                                    computedMetricNext = queryResultTenth - ((queryResultTenth / workItemAux) * workItemAux);
                                                                                                    Memory.writeUint16(computedMetricSixth, 8, (computedMetricNext + (computedMetricSeventh)));
                                                                                                    result = queryResultTenth;
                                                                                                    shouldJumpStep200 = true;
                                                                                                }
                                                                                                if (shouldJumpStep200) {
                                                                                                    shouldJumpStep201 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep201) {
                                                                                                shouldJumpStep202 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep202) {
                                                                                                if (shouldJumpStep138) {
                                                                                                    shouldJumpStep139 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep202) {
                                                                                            shouldJumpStep203 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep203) {
                                                                                            if (shouldJumpStep139) {
                                                                                                shouldJumpStep140 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep140) {
                                                                                                skipSectionStep136 = false;
                                                                                                RuntimeError.throwLengthError(localDataSlot11);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep203) {
                                                                                        shouldJumpStep204 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep204) {
                                                                                        if (shouldJumpStep140) {
                                                                                            shouldJumpStep141 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep204) {
                                                                                    shouldJumpStep205 = true;
                                                                                }
                                                                                if (!shouldJumpStep205) {
                                                                                    if (shouldJumpStep141) {
                                                                                        shouldJumpStep142 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep205) {
                                                                                shouldJumpStep206 = true;
                                                                            }
                                                                            if (!shouldJumpStep206) {
                                                                                if (shouldJumpStep142) {
                                                                                    shouldJumpStep143 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep206) {
                                                                            shouldJumpStep207 = true;
                                                                        }
                                                                        if (!shouldJumpStep207) {
                                                                            if (shouldJumpStep143) {
                                                                                shouldJumpStep144 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep207) {
                                                                        shouldJumpStep208 = true;
                                                                    }
                                                                    if (!shouldJumpStep208) {
                                                                        if (shouldJumpStep144) {
                                                                            shouldJumpStep145 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep208) {
                                                                    shouldJumpStep209 = true;
                                                                }
                                                                if (!shouldJumpStep209) {
                                                                    if (shouldJumpStep145) {
                                                                        shouldJumpStep146 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep209) {
                                                                shouldJumpStep210 = true;
                                                            }
                                                            if (!shouldJumpStep210) {
                                                                if (shouldJumpStep146) {
                                                                    shouldJumpStep147 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep210) {
                                                            shouldJumpStep211 = true;
                                                        }
                                                        if (!shouldJumpStep211) {
                                                            if (shouldJumpStep147) {
                                                                shouldJumpStep148 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep211) {
                                                        shouldJumpStep212 = true;
                                                    }
                                                    if (!shouldJumpStep212) {
                                                        if (shouldJumpStep148) {
                                                            shouldJumpStep149 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep212) {
                                                    shouldJumpStep213 = true;
                                                }
                                                if (!shouldJumpStep213) {
                                                    if (shouldJumpStep149) {
                                                        shouldJumpStep150 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep213) {
                                                shouldJumpStep214 = true;
                                            }
                                            if (!shouldJumpStep214) {
                                                if (shouldJumpStep150) {
                                                    shouldJumpStep151 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep214) {
                                            shouldJumpStep215 = true;
                                        }
                                        if (!shouldJumpStep215) {
                                            if (shouldJumpStep151) {
                                                shouldJumpStep152 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep215) {
                                        shouldJumpStep216 = true;
                                    }
                                    if (!shouldJumpStep216) {
                                        if (shouldJumpStep152) {
                                            shouldJumpStep153 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep216) {
                                    shouldJumpStep217 = true;
                                }
                                if (!shouldJumpStep217) {
                                    if (shouldJumpStep153) {
                                        shouldJumpStep154 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep217) {
                                enterBranchStep219 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep644) {
                            shouldJumpStep645 = true;
                            break;
                        }
                        if (shouldJumpStep563) {
                            shouldJumpStep564 = true;
                            break;
                        }
                        if (shouldJumpStep548) {
                            shouldJumpStep549 = true;
                            break;
                        }
                        if (shouldJumpStep456) {
                            shouldJumpStep457 = true;
                            break;
                        }
                        if (shouldJumpStep435) {
                            shouldJumpStep436 = true;
                            break;
                        }
                        if (shouldJumpStep410) {
                            shouldJumpStep411 = true;
                            break;
                        }
                        if (shouldJumpStep333) {
                            shouldJumpStep334 = true;
                            break;
                        }
                        if (!skipSectionStep117) {
                            if (!skipSectionStep109) {
                                if (!skipSectionStep101) {
                                    if (!skipSectionStep93) {
                                        if (!skipSectionStep84) {
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep52) {
                                                        if (!skipSectionStep40) {
                                                            if (!skipSectionStep33) {
                                                                if (!skipSectionStep28) {
                                                                    if (!skipSectionStep22) {
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionSixth) {
                                                                                RuntimeError.throwLengthError(localDataSlot11);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        skipSectionStep117 = false;
                        if (!skipSectionStep109) {
                            if (!skipSectionStep101) {
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep84) {
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep52) {
                                                    if (!skipSectionStep40) {
                                                        if (!skipSectionStep33) {
                                                            if (!skipSectionStep28) {
                                                                if (!skipSectionStep22) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSixth) {
                                                                            allocatedBufferSixth = Memory.allocate((computedMetricExtra + 16) & 18446744073709551600);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep109) {
                            if (!skipSectionStep101) {
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep84) {
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep52) {
                                                    if (!skipSectionStep40) {
                                                        if (!skipSectionStep33) {
                                                            if (!skipSectionStep28) {
                                                                if (!skipSectionStep22) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSixth) {
                                                                            localDataAlt = ((computedMetricExtra + 16) & 18446744073709551600) | 1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep109) {
                            if (!skipSectionStep101) {
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep84) {
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep52) {
                                                    if (!skipSectionStep40) {
                                                        if (!skipSectionStep33) {
                                                            if (!skipSectionStep28) {
                                                                if (!skipSectionStep22) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSixth) {
                                                                            computedMetricFifth = (computedMetricExtra + 16) & 18446744073709551600;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep109) {
                            if (!skipSectionStep101) {
                                if (!skipSectionStep93) {
                                    if (!skipSectionStep84) {
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep52) {
                                                    if (!skipSectionStep40) {
                                                        if (!skipSectionStep33) {
                                                            if (!skipSectionStep28) {
                                                                if (!skipSectionStep22) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionSixth) {
                                                                            computedMetricEighth = allocatedBufferSixth;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        skipSectionStep109 = false;
                        if (!skipSectionStep101) {
                            if (!skipSectionStep93) {
                                if (!skipSectionStep84) {
                                    if (!skipSectionStep73) {
                                        if (!skipSectionStep64) {
                                            if (!skipSectionStep52) {
                                                if (!skipSectionStep40) {
                                                    if (!skipSectionStep33) {
                                                        if (!skipSectionStep28) {
                                                            if (!skipSectionStep22) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionSixth) {
                                                                        Memory.copy(computedMetricEighth, computedMetricSeventh, computedMetricExtra);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        skipSectionStep101 = false;
                        if (!skipSectionStep93) {
                            if (!skipSectionStep84) {
                                if (!skipSectionStep73) {
                                    if (!skipSectionStep64) {
                                        if (!skipSectionStep52) {
                                            if (!skipSectionStep40) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionStep28) {
                                                        if (!skipSectionStep22) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    Memory.writeUint8(computedMetricEighth + computedMetricExtra, 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep93) {
                            if (!skipSectionStep84) {
                                if (!skipSectionStep73) {
                                    if (!skipSectionStep64) {
                                        if (!skipSectionStep52) {
                                            if (!skipSectionStep40) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionStep28) {
                                                        if (!skipSectionStep22) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    if ((localDataFifth & 1) == 0) {
                                                                        localDataFifth = 0;
                                                                    } else {
                                                                        Memory.writeUint8(localDataSeventh, 0);
                                                                        localDataSixth = 0;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep93) {
                            if (!skipSectionStep84) {
                                if (!skipSectionStep73) {
                                    if (!skipSectionStep64) {
                                        if (!skipSectionStep52) {
                                            if (!skipSectionStep40) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionStep28) {
                                                        if (!skipSectionStep22) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    Engine.executeHelperVariant46(localDataFifth, 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep93) {
                            if (!skipSectionStep84) {
                                if (!skipSectionStep73) {
                                    if (!skipSectionStep64) {
                                        if (!skipSectionStep52) {
                                            if (!skipSectionStep40) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionStep28) {
                                                        if (!skipSectionStep22) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    localDataSeventh = localDataExtra;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep93) {
                            if (!skipSectionStep84) {
                                if (!skipSectionStep73) {
                                    if (!skipSectionStep64) {
                                        if (!skipSectionStep52) {
                                            if (!skipSectionStep40) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionStep28) {
                                                        if (!skipSectionStep22) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionSixth) {
                                                                    Memory.writeBlock128(localDataFifth, Memory.readBlock128(localDataAlt));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        shouldJumpStep476 = false;
                        if (!skipSectionStep93) {
                            shouldJumpStep475 = false;
                            if (!skipSectionStep84) {
                                shouldJumpStep474 = false;
                                if (!skipSectionStep73) {
                                    shouldJumpStep473 = false;
                                    if (!skipSectionStep64) {
                                        shouldJumpStep472 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep471 = false;
                                            if (!skipSectionStep40) {
                                                shouldJumpStep470 = false;
                                                if (!skipSectionStep33) {
                                                    shouldJumpStep469 = false;
                                                    if (!skipSectionStep28) {
                                                        shouldJumpStep468 = false;
                                                        if (!skipSectionStep22) {
                                                            shouldJumpStep467 = false;
                                                            if (!skipSectionStep12) {
                                                                shouldJumpStep466 = false;
                                                                if (!skipSectionSixth) {
                                                                    if (((computedMetricSixth) & 1) == 0) {
                                                                        shouldJumpStep466 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep466) {
                                                                    shouldJumpStep467 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep467) {
                                                                shouldJumpStep468 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep468) {
                                                            shouldJumpStep469 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep469) {
                                                        shouldJumpStep470 = true;
                                                    }
                                                }
                                                if (shouldJumpStep470) {
                                                    shouldJumpStep471 = true;
                                                }
                                            }
                                            if (shouldJumpStep471) {
                                                shouldJumpStep472 = true;
                                            }
                                        }
                                        if (shouldJumpStep472) {
                                            shouldJumpStep473 = true;
                                        }
                                    }
                                    if (shouldJumpStep473) {
                                        shouldJumpStep474 = true;
                                    }
                                }
                                if (shouldJumpStep474) {
                                    shouldJumpStep475 = true;
                                }
                            }
                            if (shouldJumpStep475) {
                                shouldJumpStep476 = true;
                            }
                        }
                        if (shouldJumpStep476) {
                            enterBranchStep477 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep645) {
                        shouldJumpStep646 = true;
                        break;
                    }
                    if (shouldJumpStep564) {
                        shouldJumpStep565 = true;
                        break;
                    }
                    if (shouldJumpStep549) {
                        shouldJumpStep550 = true;
                        break;
                    }
                    if (!skipSectionStep93) {
                        if (!skipSectionStep84) {
                            if (!skipSectionStep73) {
                                if (!skipSectionStep64) {
                                    if (!skipSectionStep52) {
                                        if (!skipSectionStep40) {
                                            if (!skipSectionStep33) {
                                                if (!skipSectionStep28) {
                                                    if (!skipSectionStep22) {
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionSixth) {
                                                                StringUtils.assign(localDataSlot11, (((localDataFifth & 1) == 0) ? workItemSeventh : localDataSeventh), (((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    shouldJumpStep294 = false;
                    if (!skipSectionStep93) {
                        shouldJumpStep293 = false;
                        if (!skipSectionStep84) {
                            shouldJumpStep292 = false;
                            if (!skipSectionStep73) {
                                shouldJumpStep291 = false;
                                if (!skipSectionStep64) {
                                    shouldJumpStep290 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep289 = false;
                                        if (!skipSectionStep40) {
                                            shouldJumpStep288 = false;
                                            if (!skipSectionStep33) {
                                                shouldJumpStep287 = false;
                                                if (!skipSectionStep28) {
                                                    shouldJumpStep286 = false;
                                                    if (!skipSectionStep22) {
                                                        shouldJumpStep285 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep284 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep284 = true;
                                                            }
                                                            if (shouldJumpStep284) {
                                                                shouldJumpStep285 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep285) {
                                                            shouldJumpStep286 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep286) {
                                                        shouldJumpStep287 = true;
                                                    }
                                                }
                                                if (shouldJumpStep287) {
                                                    shouldJumpStep288 = true;
                                                }
                                            }
                                            if (shouldJumpStep288) {
                                                shouldJumpStep289 = true;
                                            }
                                        }
                                        if (shouldJumpStep289) {
                                            shouldJumpStep290 = true;
                                        }
                                    }
                                    if (shouldJumpStep290) {
                                        shouldJumpStep291 = true;
                                    }
                                }
                                if (shouldJumpStep291) {
                                    shouldJumpStep292 = true;
                                }
                            }
                            if (shouldJumpStep292) {
                                shouldJumpStep293 = true;
                            }
                        }
                        if (shouldJumpStep293) {
                            shouldJumpStep294 = true;
                        }
                    }
                    if (shouldJumpStep294) {
                        enterBranchStep295 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep646) {
                    shouldJumpStep647 = true;
                    break;
                }
                if (shouldJumpStep565) {
                    shouldJumpStep566 = true;
                    break;
                }
                if (shouldJumpStep550) {
                    shouldJumpStep551 = true;
                    break;
                }
                if (shouldJumpStep457) {
                    shouldJumpStep458 = true;
                    break;
                }
                if (shouldJumpStep436) {
                    shouldJumpStep437 = true;
                    break;
                }
                if (shouldJumpStep411) {
                    shouldJumpStep412 = true;
                    break;
                }
                skipSectionStep93 = false;
                if (!skipSectionStep84) {
                    if (!skipSectionStep73) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep52) {
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep28) {
                                            if (!skipSectionStep22) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        localDataAlt = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep84) {
                    if (!skipSectionStep73) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep52) {
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep28) {
                                            if (!skipSectionStep22) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        localDataAux = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep84) {
                    if (!skipSectionStep73) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep52) {
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep28) {
                                            if (!skipSectionStep22) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        localDataExtra = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep84) {
                    if (!skipSectionStep73) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep52) {
                                if (!skipSectionStep40) {
                                    if (!skipSectionStep33) {
                                        if (!skipSectionStep28) {
                                            if (!skipSectionStep22) {
                                                shouldJumpStep15 = false;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                shouldJumpStep356 = false;
                if (!skipSectionStep84) {
                    shouldJumpStep355 = false;
                    if (!skipSectionStep73) {
                        shouldJumpStep354 = false;
                        if (!skipSectionStep64) {
                            shouldJumpStep353 = false;
                            if (!skipSectionStep52) {
                                shouldJumpStep352 = false;
                                if (!skipSectionStep40) {
                                    shouldJumpStep351 = false;
                                    if (!skipSectionStep33) {
                                        shouldJumpStep350 = false;
                                        if (!skipSectionStep28) {
                                            shouldJumpStep349 = false;
                                            if (!skipSectionStep22) {
                                                shouldJumpStep348 = false;
                                                if (!skipSectionStep12) {
                                                    shouldJumpStep14 = false;
                                                    shouldJumpStep347 = false;
                                                    if (!skipSectionSixth) {
                                                        shouldJumpStep13 = false;
                                                        shouldJumpStep346 = false;
                                                        if (computedMetricSeventh > 3) {
                                                            computedMetricExtra = computedMetricSeventh - 4;
                                                            if (computedMetricExtra >= -16) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                            shouldJumpStep345 = false;
                                                            if (!shouldJumpStep13) {
                                                                shouldJumpStep344 = false;
                                                                if (computedMetricExtra < 23) {
                                                                    localDataAlt = computedMetricExtra << 1;
                                                                    shouldJumpStep343 = false;
                                                                    if (computedMetricExtra != 0) {
                                                                        Memory.copy(computedMetricSeventh, (computedMetricEighth + 4), computedMetricExtra);
                                                                        Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                        Engine.executeHelperVariant720((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataTenth);
                                                                        shouldJumpStep343 = true;
                                                                    }
                                                                    if (shouldJumpStep343) {
                                                                        shouldJumpStep344 = true;
                                                                    }
                                                                    if (!shouldJumpStep344) {
                                                                        Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                        Engine.executeHelperVariant720((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataTenth);
                                                                        shouldJumpStep344 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep344) {
                                                                    shouldJumpStep345 = true;
                                                                }
                                                                if (!shouldJumpStep345) {
                                                                    allocatedBufferExtra = Memory.allocate((computedMetricSeventh + 12) & 18446744073709551600);
                                                                    localDataAlt = ((computedMetricSeventh + 12) & 18446744073709551600) | 1;
                                                                    computedMetricFifth = (computedMetricSeventh + 12) & 18446744073709551600;
                                                                    computedMetricSeventh = allocatedBufferExtra;
                                                                    Memory.copy(computedMetricSeventh, (computedMetricEighth + 4), computedMetricExtra);
                                                                    Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                                    Engine.executeHelperVariant720((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataTenth);
                                                                    shouldJumpStep345 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep345) {
                                                                shouldJumpStep346 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep346) {
                                                            shouldJumpStep347 = true;
                                                        }
                                                        if (!shouldJumpStep347) {
                                                            if (shouldJumpStep13) {
                                                                shouldJumpStep14 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep347) {
                                                        shouldJumpStep348 = true;
                                                    }
                                                    if (!shouldJumpStep348) {
                                                        if (shouldJumpStep14) {
                                                            shouldJumpStep15 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep348) {
                                                    shouldJumpStep349 = true;
                                                }
                                            }
                                            if (shouldJumpStep349) {
                                                shouldJumpStep350 = true;
                                            }
                                        }
                                        if (shouldJumpStep350) {
                                            shouldJumpStep351 = true;
                                        }
                                    }
                                    if (shouldJumpStep351) {
                                        shouldJumpStep352 = true;
                                    }
                                }
                                if (shouldJumpStep352) {
                                    shouldJumpStep353 = true;
                                }
                            }
                            if (shouldJumpStep353) {
                                shouldJumpStep354 = true;
                            }
                        }
                        if (shouldJumpStep354) {
                            shouldJumpStep355 = true;
                        }
                    }
                    if (shouldJumpStep355) {
                        shouldJumpStep356 = true;
                    }
                }
                if (shouldJumpStep356) {
                    enterBranchStep367 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep647) {
                shouldJumpStep648 = true;
                break;
            }
            if (shouldJumpStep566) {
                shouldJumpStep567 = true;
                break;
            }
            if (shouldJumpStep551) {
                shouldJumpStep552 = true;
                break;
            }
            if (shouldJumpStep458) {
                shouldJumpStep459 = true;
                break;
            }
            if (shouldJumpStep437) {
                shouldJumpStep438 = true;
                break;
            }
            if (shouldJumpStep412) {
                shouldJumpStep413 = true;
                break;
            }
            if (!skipSectionStep84) {
                if (!skipSectionStep73) {
                    if (!skipSectionStep64) {
                        if (!skipSectionStep52) {
                            if (!skipSectionStep40) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep22) {
                                            skipSectionStep16 = Boolean(shouldJumpStep15);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep84) {
                if (!skipSectionStep73) {
                    if (!skipSectionStep64) {
                        if (!skipSectionStep52) {
                            if (!skipSectionStep40) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep28) {
                                        if (!skipSectionStep22) {
                                            if (!skipSectionStep16) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        RuntimeError.throwLengthError(localDataAlt);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep84 = false;
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    allocatedBufferSeventh = Memory.allocate((computedMetricSeventh + 10) & 18446744073709551600);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    localDataAlt = ((computedMetricSeventh + 10) & 18446744073709551600) | 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    computedMetricFifth = (computedMetricSeventh + 10) & 18446744073709551600;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    computedMetricSeventh = allocatedBufferSeventh;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.copy(computedMetricSeventh, (computedMetricEighth + 6), computedMetricExtra);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Memory.writeUint8(computedMetricSeventh + computedMetricExtra, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep73) {
                if (!skipSectionStep64) {
                    if (!skipSectionStep52) {
                        if (!skipSectionStep40) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep28) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    Engine.executeHelperVariant722((((localDataAlt & 1) == 0) ? localData : localDataExtra), localDataEighth);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            shouldJumpStep366 = false;
            if (!skipSectionStep73) {
                shouldJumpStep365 = false;
                if (!skipSectionStep64) {
                    shouldJumpStep364 = false;
                    if (!skipSectionStep52) {
                        shouldJumpStep363 = false;
                        if (!skipSectionStep40) {
                            shouldJumpStep362 = false;
                            if (!skipSectionStep33) {
                                shouldJumpStep361 = false;
                                if (!skipSectionStep28) {
                                    shouldJumpStep360 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep359 = false;
                                        if (!skipSectionStep16) {
                                            shouldJumpStep358 = false;
                                            if (!skipSectionStep12) {
                                                shouldJumpStep357 = false;
                                                if (!skipSectionSixth) {
                                                    shouldJumpStep357 = true;
                                                }
                                                if (shouldJumpStep357) {
                                                    shouldJumpStep358 = true;
                                                }
                                            }
                                            if (shouldJumpStep358) {
                                                shouldJumpStep359 = true;
                                            }
                                        }
                                        if (shouldJumpStep359) {
                                            shouldJumpStep360 = true;
                                        }
                                    }
                                    if (shouldJumpStep360) {
                                        shouldJumpStep361 = true;
                                    }
                                }
                                if (shouldJumpStep361) {
                                    shouldJumpStep362 = true;
                                }
                            }
                            if (shouldJumpStep362) {
                                shouldJumpStep363 = true;
                            }
                        }
                        if (shouldJumpStep363) {
                            shouldJumpStep364 = true;
                        }
                    }
                    if (shouldJumpStep364) {
                        shouldJumpStep365 = true;
                    }
                }
                if (shouldJumpStep365) {
                    shouldJumpStep366 = true;
                }
            }
            if (shouldJumpStep366) {
                enterBranchStep368 = true;
                continue;
            }
            break;
        }
        skipSectionStep73 = false;
        if (!skipSectionStep64) {
            if (!skipSectionStep52) {
                if (!skipSectionStep40) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep28) {
                            if (!skipSectionStep22) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep12) {
                                        if (!skipSectionSixth) {
                                            RuntimeError.throwLengthError(localDataFifth);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep64 = false;
        if (!skipSectionStep52) {
            if (!skipSectionStep40) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep16) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionSixth) {
                                        RuntimeError.throwLengthError(localDataAlt);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep52 = false;
        if (!skipSectionStep40) {
            if (!skipSectionStep33) {
                if (!skipSectionStep28) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionSixth) {
                                    RuntimeError.throwLengthError(localDataAlt);
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep40 = false;
        if (!skipSectionStep33) {
            if (!skipSectionStep28) {
                if (!skipSectionStep22) {
                    if (!skipSectionStep16) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                RuntimeError.throwLengthError(localDataAlt);
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep33 = false;
        if (!skipSectionStep28) {
            if (!skipSectionStep22) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionSixth) {
                            RuntimeError.throwLengthError(localDataSlot14);
                        }
                    }
                }
            }
        }
        skipSectionStep28 = false;
        if (!skipSectionStep22) {
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        RuntimeError.throwLengthError(localDataAlt);
                    }
                }
            }
        }
        skipSectionStep22 = false;
        if (!skipSectionStep16) {
            if (!skipSectionStep12) {
                if (!skipSectionSixth) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        skipSectionStep16 = false;
        if (!skipSectionStep12) {
            if (!skipSectionSixth) {
                RuntimeError.throwLengthError(localDataAlt);
            }
        }
        skipSectionStep12 = false;
        if (!skipSectionSixth) {
            RuntimeError.throwLengthError(localDataAlt);
        }
        skipSectionSixth = false;
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processCreatureAnimRigStepFourth(zombie, target) {
        let queryResult = 0, targetXExtra = 0, healthThreshold = 0, computedMetricExtra = 0, queryResultNext = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, targetX = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0, targetXAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        let targetXAux = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        computedMetric = zombie;
        workItemAlt = targetXAux;
        targetXAlt = Memory.readInt64((target.positionX) + 32);
        computedMetricAlt = Memory.readFloat32(target, 12);
        if ((Memory.readUint8(target, 11)) != 0) {
            queryResult = ZombieAnimRig.processDelay(zombie, target, workItemAlt);
            computedMetric = queryResult;
        }
        if ((Memory.readUint8((targetXAlt + (computedMetricAlt * 56)) + 24)) != 0) {
            if (zombie.facingDirection != target) {
                return computedMetric;
            }
            if ((Memory.readUint8(zombie, 178)) == 0) return computedMetric;
            Memory.writeUint8(zombie, 178, 0);
            computedMetric = zombie.positionZ;
            if (computedMetric == 0) return computedMetric;
            return computedMetric.destroyAndFree(zombie.positionX);
        }
        computedMetricNext = Memory.readInt64((targetXAlt + (computedMetricAlt * 56)) + 8);
        workItem = Memory.readInt64(workItemAlt);
        computedMetricAlt = (targetXAlt + (computedMetricAlt * 56)) + 8;
        if (((computedMetricNext - workItem) >> 2) >= 1) {
            workItemAux = 0;
            workItemExtra = 36;
            workItemFifth = 3067833783;
            workItemSixth = 1;
            do {
                targetXExtra = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItem + (workItemAux << 2)) * workItemExtra);
                targetX = target.positionX;
                workItemNext = Memory.readInt32(workItem + (workItemAux << 2));
                targetXNext = Memory.readInt64((target.positionX) + 112);
                if ((Memory.readUint8(targetXExtra, 6)) != 0) {
                    healthThreshold = Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(targetXNext + (workItemNext * workItemExtra)) << 6)) + 8);
                    targetXAlt = healthThreshold;
                    if (targetXAlt != 0) {
                        computedMetricExtra = (Memory.readInt32(target, 16)) * ((targetX.gridCol - targetX.positionZ) >> 3);
                        computedMetricNext = Memory.readInt32(targetXAlt, 20);
                        computedMetricAux = (Memory.readFloat32(target, 12)) + (computedMetricExtra * (workItemFifth));
                        if (computedMetricNext != computedMetricAux) {
                            if ((computedMetricNext) != ((computedMetricAux) - 1)) {
                                Memory.writeInt64(targetXAlt, 12, 0);
                                Memory.writeUint16(targetXAlt, 8, 0);
                                Memory.writeUint8(targetXAlt, 11, (workItemSixth));
                            }
                        }
                        queryResultNext = ZombieAnimRig.processCreatureAnimRigStepFourth(zombie, targetXAlt);
                        Memory.writeInt32(targetXAlt, 20, (computedMetricAux));
                        computedMetric = queryResultNext;
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < ((computedMetricNext - workItem) >> 2));
        }
        return computedMetric;
    }

    static processAnimRigStepEighth(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            ZombieAnimRig.processAnimRigStepEighth(zombie, Memory.readInt64(target));
            ZombieAnimRig.processAnimRigStepEighth(zombie, Memory.readInt64(target, 8));
            if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processAnimRigStepVariant9(zombie) {
        let queryResult = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let computedMetricNext = 0, computedMetricAlt = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0;
        Engine.executeHelperVariant797(zombie, computedMetric);
        workItemNext = zombie + 8;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuardSecond: {
            if (Memory.readInt64(workItemNext) != 0) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : workItemAux.gridCol;
                computedMetricAlt = (((workItemAux.positionZ) & 1) != 0) ? workItemAux.prevPositionX : ((workItemAux + 32) + 1);
                workItemExtra = computedMetricAlt;
                workItemSixth = computedMetricNext;
                repeatStep9: while (true) {
                    workItem = (((workItemFifth.positionZ) & 1) == 0) ? ((workItemFifth.positionZ) >> 1) : Memory.readInt64((workItemFifth + 32) + 8);
                    workItemNext = workItemFifth + 32;
                    workItemAlt = workItemFifth.positionZ;
                    workItemSeventh = workItem;
                    shouldJumpSeventh = false;
                    stepGuard: {
                        enterBranchFirst = false;
                        shouldJumpSixth = false;
                        while (true) {
                            shouldJumpFifth = false;
                            if (enterBranchFirst || (((workItemSeventh < workItemSixth) ? workItemSeventh : workItemSixth) != 0)) {
                                enterBranchSecond = Boolean(enterBranchFirst);
                                if (!enterBranchSecond) {
                                    queryResult = Memory.compare(workItemExtra, ((((workItemAlt) & 1) != 0) ? workItemFifth.prevPositionX : (workItemNext + 1)));
                                    result = queryResult;
                                }
                                shouldJumpFourth = false;
                                if (enterBranchSecond || (result != 0)) {
                                    if (!enterBranchSecond) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchFirst = false;
                                    workItemNext = workItemFifth + 8;
                                    workItemAlt = Memory.readInt64(workItemFifth, 8);
                                    shouldJumpThird = false;
                                    if (Memory.readInt64(workItemNext) != 0) {
                                        workItemFifth = workItemAlt;
                                        shouldJumpThird = true;
                                    }
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                                break;
                            }
                            if (workItemSixth >= workItemSeventh) {
                                enterBranchFirst = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        continue repeatStep9;
                    }
                    workItemAlt = Memory.readInt64(workItemFifth);
                    shouldJumpEighth = false;
                    if (workItemAlt != 0) {
                        workItemFifth = workItemAlt;
                        shouldJumpEighth = true;
                    }
                    if (shouldJumpEighth) {
                        continue repeatStep9;
                    }
                    break;
                }
                workItemNext = workItemFifth;
            } else {
                workItemFifth = workItemNext;
            }
        }
        Memory.writeInt64(workItemAux, 0);
        Memory.writeInt64(workItemAux, 8, 0);
        Memory.writeInt64(workItemAux, 16, workItemFifth);
        Memory.writeInt64(workItemNext, workItemAux);
        workItemAlt = Memory.readInt64(Memory.readInt64(zombie));
        if (workItemAlt != 0) {
            Memory.writeInt64(zombie, workItemAlt);
            workItemAux = Memory.readInt64(workItemNext);
        }
        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemAux);
        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        return localData;
    }

    static processAnimRigStepVariant10(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

}
