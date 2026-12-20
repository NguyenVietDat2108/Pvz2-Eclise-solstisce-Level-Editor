/**
 * OttoBotBaseSunProductionGoal extends OttoBotGoal
 * Hierarchy: OttoBotBaseSunProductionGoal -> OttoBotGoal -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class OttoBotBaseSunProductionGoal extends OttoBotGoal {
    constructor() {
        super();
        this.cachedHandle = null;
        this.stateCounter = 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onFlagWaveTriggered() {
        let queryResult = this.processOttoBotBaseSunProductionGoalStepSecondary();
        return (queryResult == 0) | (this.stateCounter > 4);
    }

    onLevelCompleted() {
        let result = 0;
        let computedMetric = 0.0;
        let queryResult = this.onFlagWaveTriggered();
        result = queryResult;
        if ((result & 1) != 0) {
        } else {
            if ((Memory.readUint8(this.cachedHandle)) != 0) {
            } else {
                computedMetric = simd_scvtf(this.stateCounter);
            }
        }
        return result;
    }

    configureStageEnvironment(target) {
        let result = 0;
        this.cachedHandle = target;
        this.stateCounter = 0;
        let queryResult = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(target, 0);
        let queryResultNext = queryResult.registerOrSerializeFields(0);
        if (queryResultNext >= 1) {
            this.stateCounter = this.stateCounter + 1;
        }
        let queryResultAlt = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 1);
        let queryResultAux = queryResultAlt.registerOrSerializeFields(0);
        if (queryResultAux >= 1) {
            this.stateCounter = this.stateCounter + 1;
        }
        let queryResultExtra = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 2);
        let queryResultFifth = queryResultExtra.registerOrSerializeFields(0);
        if (queryResultFifth >= 1) {
            this.stateCounter = this.stateCounter + 1;
        }
        let queryResultSixth = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 3);
        let queryResultSeventh = queryResultSixth.registerOrSerializeFields(0);
        if (queryResultSeventh >= 1) {
            this.stateCounter = this.stateCounter + 1;
        }
        let queryResultEighth = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 4);
        let queryResultNinth = queryResultEighth.registerOrSerializeFields(0);
        result = queryResultNinth;
        if (result >= 1) {
            this.stateCounter = this.stateCounter + 1;
        }
        return result;
    }

    handleVirtualOttoBotBaseSunProductionGoalStep(target, context) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResult = 0, queryResultAlt = 0;
        let workItemNext = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let entityWeakRefNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target + 32);
        let queryResultNext = Engine.executeHelperVariant403(resolvedEntityNext, -1, -1, 0);
        workItem = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(context + 32);
        Engine.executeHelperVariant403(resolvedEntityNext, -1, -1, 0);
        Engine.executeHelperVariant413((workItem + 176), 1, entityWeakRefNext);
        workItem = queryResultAlt;
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (workItem != 0) {
            rtClass = OttoBotBaseSunProductionGoal.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant413((resolvedEntityNext + 176), 1, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            rtClassNext = OttoBotBaseSunProductionGoal.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
            resolvedEntityNext = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        if ((workItem.velocityZ) == (resolvedEntityNext.velocityZ)) {
            queryResultAux = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, Memory.readInt32(target, 68));
            queryResultExtra = queryResultAux.registerOrSerializeFields(0);
            queryResultFifth = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, Memory.readInt32(context, 68));
            queryResultSixth = queryResultFifth.registerOrSerializeFields(0);
            if (queryResultExtra == queryResultSixth) {
            }
            return ((workItemNext >> 3) & 1) != (workItemNext & 1);
        }
        return ((workItemNext & 4) == 0) && (((workItemNext >> 3) & 1) == (workItemNext & 1));
    }

    handleVirtualOttoBotBaseSunProductionGoalStepSecondary(target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 10;
        let queryResultNext = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepSixth(target, computedMetric);
        workItemNext = target;
        workItemAlt = queryResultNext;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (((workItemAlt) & 1) != 0) {
                localDataAlt = 0;
                localDataNext = 0;
                localData = 0;
                workItem = target + 40;
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    localDataNext = Memory.readInt64(workItem, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = target.prevPositionX;
                    if (workItemAlt >= -16) break stepGuard;
                    workItemNext = target.velocityX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        localData = workItemAlt << 1;
                        workItemAux = computedMetric | 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemNext, workItemAlt);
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
                    if (Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary) == 0) {
                        allocatedBufferNext = Memory.allocate(5144);
                        OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBufferNext);
                    }
                    queryResult = OttoBotBaseSunProductionGoal.getCachedStringList();
                    queryResultAlt = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepVariant9(queryResult, computedMetric, 0);
                    workItemNext = queryResultAlt;
                    if (((workItemNext) & 1) != 0) {
                        return 1;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return 0;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processOttoBotBaseAttackersGoalStep(zombie) {
        Memory.writeInt64(zombie, OttoBotGameSubModule.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        return;
    }

    static processOttoBotBaseAttackersGoalStepTertiary(zombie) {
        Memory.writeInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, OttoBotSystem.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        let queryResult = OttoBotBaseSunProductionGoal.processGameTickInterval(zombie + 16);
        Memory.writeInt32(zombie, 5136, 0);
        return queryResult;
    }

    static getCachedStringList() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let resolvedEntity = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let resolvedEntityNext = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(OttoBotBaseSunProductionGoal.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorTertiary);
                    if (resolvedEntityNext == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(workItem, 216, allocatedBuffer);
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
                        resolvedEntityNext = allocatedBuffer;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultExtra = Engine.executeHelperVariant730(queryResult, "O");
                    localData = queryResultExtra;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, queryResultExtra);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultFifth = WeakRef.equals(queryResultAlt, queryResultExtra);
                    localDataNext = queryResultFifth;
                    OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepFourth(resolvedEntityNext, 132, computedMetric, entityWeakRef);
                    WeakRef.assign(OttoBotBaseSunProductionGoal.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = OttoBotBaseSunProductionGoal.staticDescriptorFourth;
                    return WeakRef.resolve(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(OttoBotBaseSunProductionGoal.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(OttoBotBaseSunProductionGoal.staticDescriptorFifth, OttoBotBaseSunProductionGoal.staticDescriptorSecondary, OttoBotBaseSunProductionGoal.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(OttoBotBaseSunProductionGoal.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processOttoBotBaseAttackersGoalStepFourth(zombie, target, context, outResult) {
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
        localDataNext = OttoBotBaseSunProductionGoal.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processSnapdragonStepVariant10(zombie, target) {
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

    static processOttoBotBaseAttackersGoalStepFifth(zombie, target) {
        return (zombie + (target * 56)) + 64;
    }

    static processOttoBotBaseSunProductionGoalStep(zombie, target) {
        return (zombie + (target * 40)) + 6464;
    }

    static processOttoBotBaseAttackersGoalStepSixth(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = (((Memory.readUint8(zombie, 8)) & 1) == 0) ? ((Memory.readUint8(zombie, 8)) >> 1) : Memory.readInt64((zombie + 8) + 8);
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = zombie;
        workItem = target;
        workItemNext = workItemSixth;
        workItemAlt = zombie + 8;
        workItemAux = Memory.readUint8(zombie, 8);
        workItemExtra = (Memory.readUint8(zombie, 8)) >> 1;
        workItemFifth = Memory.readUint8(target);
        if (workItemNext == workItemSeventh) {
            workItem = (((workItemFifth) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            if (((workItemAux) & 1) != 0) {
                if (workItemNext != 0) {
                queryResult = Memory.compare();
                return queryResult == 0;
                }
                return 1;
            }
            if (workItemNext == 0) {
                return 1;
            }
            workItemAlt = workItemAlt + 1;
            workItemAux = -workItemExtra;
            do {
                if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) {
                    return 0;
                }
                workItem = workItem + 1;
                workItemAlt = workItemAlt + 1;
                workItemAux = workItemAux + 1;
            } while (workItemAux != 0);
            return 1;
        }
        return 0;
        if (workItemNext != 0) {
            queryResult = Memory.compare();
            return queryResult == 0;
        }
        return 1;
    }

    static processOttoBotBaseAttackersGoalStepSeventh(zombie) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                result = Memory.readInt64(workItem);
                if (result != 0) {
                    computedMetric = result.destroyAndFree();
                    result = computedMetric;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = Memory.readInt64(zombie);
        }
        if (workItem != 0) {
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(workItem);
        }
        return result;
    }

    static processGameTickInterval(zombie) {
        let allocatedBuffer = 0;
        Memory.writeInt64(zombie, OttoBotGameSystemModule.ClassDescriptor);
        Memory.writeInt32(zombie, 12, 0);
        Memory.writeInt64(zombie, 16, 0);
        OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStep(zombie + 24);
        Memory.writeInt64(zombie, 24, OttoBotPreGameModule.ClassDescriptor);
        OttoBotBaseSunProductionGoal.processTopChoices(zombie + 40);
        OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStep(zombie + 5104);
        Memory.writeInt64((zombie + 5104), OttoBotPostGameModule.ClassDescriptor);
        if (Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(5144);
            OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBuffer);
        }
        let queryResult = OttoBotBaseSunProductionGoal.getCachedStringList();
        let queryResultNext = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepEighth((queryResult + 40), "GameTickInterval", 15.0);
        Memory.writeFloat32(zombie, 8, queryResultNext);
        return queryResultNext;
    }

    processOttoBotBaseSunProductionGoalStepSecondary() {
        let targetXNext = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, targetX = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        workItemAux = 0;
        workItemExtra = this;
        workItemFifth = localData + 8;
        workItemTenth = localData + 32;
        workItemSlot11 = -1;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            do {
                targetXNext = OttoBotBaseSunProductionGoal.processOttoBotBaseSunProductionGoalStep(workItemExtra.positionX, ((workItemSlot11) + 1));
                localData = Memory.readUint8(targetXNext);
                Memory.writeInt64(workItemFifth, 8, 0);
                Memory.writeInt64(workItemFifth, 16, 0);
                Memory.writeInt64(workItemFifth, 0);
                workItemNext = Memory.readUint8(targetXNext);
                workItemAlt = targetXNext + 8;
                workItemSixth = targetXNext;
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                    Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemAlt));
                } else {
                    workItemSeventh = Memory.readInt64(workItemSixth, 16);
                    if (workItemSeventh >= -16) break stepGuard;
                    targetX = workItemSixth.positionX;
                    shouldJumpFirst = false;
                    if (workItemSeventh < 23) {
                        localDataNext = workItemSeventh << 1;
                        if (workItemSeventh != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                        localDataNext = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                        workItem = workItemAux;
                        workItemAux = workItemAux;
                        workItemEighth = allocatedBuffer;
                        workItemTenth = workItem;
                        Memory.copy(workItemEighth, targetX, workItemSeventh);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemEighth + workItemSeventh, 0);
                        workItemNext = localData;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                Memory.writeUint8(workItemTenth, 4, (workItemSixth.entityFlags));
                Memory.writeInt32(workItemTenth, (workItemSixth.positionZ));
                if ((workItemNext) != 0) {
                    if (Memory.readInt64(workItemNinth, 3232) == 0) {
                        allocatedBufferNext = Memory.allocate(5144);
                        OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBufferNext);
                    }
                    queryResult = OttoBotBaseSunProductionGoal.getCachedStringList();
                    queryResultNext = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepVariant9(queryResult, workItemFifth, 0);
                    workItemAux = (workItemAux) + (queryResultNext & 1);
                }
                workItemSlot11 = (workItemSlot11) + 1;
            } while (workItemSlot11 < 8);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemAux;
            }
        }
        RuntimeError.throwLengthError(workItemFifth);
    }

    static processOttoBotBaseAttackersGoalStepEighth(zombie, duration) {
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = Engine.executeHelperVariant68(zombie);
        result = queryResult;
        computedMetricNext = duration;
        if ((zombie + 8) != result) {
            computedMetric = result.velocityX;
        }
        return computedMetricNext;
    }

    static processOttoBotBaseAttackersGoalStepVariant9(zombie, target, context) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, skipSectionStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataSixth = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        workItemAux = context;
        computedMetricNext = zombie.renderScale;
        computedMetricAlt = zombie.facingDirection;
        shouldJumpStep17 = false;
        shouldJumpStep52 = false;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            localDataNext = Memory.readInt64(workItem, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            if (computedMetricAlt != computedMetricNext) {
                shouldJumpStep52 = true;
            }
            if (!shouldJumpStep52) {
                shouldJumpStep17 = true;
            }
        }
        enterBranchStep53 = Boolean(shouldJumpStep52);
        if (!enterBranchStep53) {
            enterBranchStep18 = Boolean(shouldJumpStep17);
            if (!enterBranchStep18) {
                workItemExtra = Memory.readInt64(workItem, 8);
                shouldJumpFifth = false;
                shouldJumpStep10 = false;
            }
            enterBranchStep23 = false;
            enterBranchStep24 = false;
            shouldJumpStep33 = false;
            shouldJumpStep50 = false;
        }
        shouldJumpStep73 = false;
        while (enterBranchStep53 || true) {
            enterBranchStep54 = Boolean(enterBranchStep53);
            if (!enterBranchStep54) {
                shouldJumpStep32 = false;
                enterBranchStep36 = false;
                shouldJumpStep49 = false;
            }
            shouldJumpStep72 = false;
            while (enterBranchStep54 || true) {
                enterBranchStep55 = Boolean(enterBranchStep54);
                if (!enterBranchStep55) {
                    shouldJumpStep48 = false;
                }
                shouldJumpStep71 = false;
                while (enterBranchStep55 || (enterBranchStep36 || (enterBranchStep24 || true))) {
                    enterBranchStep56 = Boolean(enterBranchStep55);
                    if (!enterBranchStep56) {
                        enterBranchStep37 = Boolean(enterBranchStep36);
                        if (!enterBranchStep37) {
                            enterBranchStep25 = Boolean(enterBranchStep24);
                            shouldJumpStep31 = false;
                        }
                        enterBranchStep38 = false;
                        shouldJumpStep47 = false;
                    }
                    shouldJumpStep70 = false;
                    while (enterBranchStep56 || true) {
                        enterBranchStep57 = Boolean(enterBranchStep56);
                        if (!enterBranchStep57) {
                            shouldJumpStep46 = false;
                        }
                        shouldJumpStep69 = false;
                        if (enterBranchStep57 || (enterBranchStep38 || (enterBranchStep37 || (enterBranchStep25 || (enterBranchStep23 || (enterBranchStep18 || (workItemExtra < -16))))))) {
                            enterBranchStep58 = Boolean(enterBranchStep57);
                            if (!enterBranchStep58) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                shouldJumpStep45 = false;
                                if (!enterBranchStep39) {
                                    if (enterBranchStep37) {
                                        shouldJumpStep45 = true;
                                    }
                                    if (!shouldJumpStep45) {
                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                        shouldJumpStep30 = false;
                                        if (!enterBranchStep26) {
                                            if (enterBranchStep23) {
                                                shouldJumpStep30 = true;
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            shouldJumpStep31 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep45) {
                                    shouldJumpStep46 = true;
                                }
                            }
                            shouldJumpStep68 = false;
                            if (enterBranchStep58 || (!shouldJumpStep46)) {
                                enterBranchStep59 = Boolean(enterBranchStep58);
                                shouldJumpStep67 = false;
                                if (enterBranchStep59 || (enterBranchStep39 || (!shouldJumpStep31))) {
                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                    if (!enterBranchStep60) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                    }
                                    if (!enterBranchStep60) {
                                        if (!enterBranchStep40) {
                                            if (!enterBranchStep26) {
                                                enterBranchStep19 = Boolean(enterBranchStep18);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep60) {
                                        if (!enterBranchStep40) {
                                            if (!enterBranchStep26) {
                                                if (!enterBranchStep19) {
                                                    workItemFifth = Memory.readInt64(workItem, 16);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep66 = false;
                                    if (!enterBranchStep60) {
                                        shouldJumpStep65 = false;
                                        if (!enterBranchStep40) {
                                            shouldJumpStep64 = false;
                                            if (!enterBranchStep26) {
                                                shouldJumpStep63 = false;
                                                if (!enterBranchStep19) {
                                                    shouldJumpStep62 = false;
                                                    if (workItemExtra < 23) {
                                                        localData = workItemExtra << 1;
                                                        workItemSixth = computedMetric | 1;
                                                        if (workItemExtra != 0) {
                                                            shouldJumpStep62 = true;
                                                        }
                                                    } else {
                                                        allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                                        localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                                                        workItemSixth = allocatedBuffer;
                                                        Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                                                    }
                                                    if (shouldJumpStep62) {
                                                        shouldJumpStep63 = true;
                                                    }
                                                }
                                                if (shouldJumpStep63) {
                                                    shouldJumpStep64 = true;
                                                }
                                            }
                                            if (shouldJumpStep64) {
                                                shouldJumpStep65 = true;
                                            }
                                        }
                                        if (shouldJumpStep65) {
                                            shouldJumpStep66 = true;
                                        }
                                    }
                                    if (shouldJumpStep66) {
                                        shouldJumpStep67 = true;
                                    }
                                    if (!shouldJumpStep67) {
                                        if (!enterBranchStep60) {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep26) {
                                                    if (!enterBranchStep19) {
                                                        Memory.writeUint8(workItemSixth + workItemExtra, 0);
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep60) {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep26) {
                                                    if (!enterBranchStep19) {
                                                        shouldJumpFourth = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep60) {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep26) {
                                                    if (!enterBranchStep19) {
                                                        shouldJumpStep9 = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep60) {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep26) {
                                                    if (!enterBranchStep19) {
                                                        shouldJumpStep13 = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep60 || (enterBranchStep40 || (enterBranchStep26 || (!enterBranchStep19)))) {
                                            enterBranchStep61 = Boolean(enterBranchStep60);
                                            if (!enterBranchStep61) {
                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                if (!enterBranchStep41) {
                                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                                }
                                            }
                                            if (enterBranchStep61 || (enterBranchStep41 || (enterBranchStep27 || (computedMetricAlt != computedMetricNext)))) {
                                                if (!enterBranchStep61) {
                                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                                    if (!enterBranchStep42) {
                                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                                    }
                                                }
                                                if (!enterBranchStep42) {
                                                    if (!enterBranchStep28) {
                                                        workItemExtra = localDataAlt | 1;
                                                    }
                                                }
                                                if (!enterBranchStep42) {
                                                    if (!enterBranchStep28) {
                                                        workItemFifth = computedMetric | 1;
                                                    }
                                                }
                                                if (!enterBranchStep42) {
                                                    if (!enterBranchStep28) {
                                                        shouldJumpThird = false;
                                                    }
                                                }
                                                if (!enterBranchStep42) {
                                                    if (!enterBranchStep28) {
                                                        shouldJumpEighth = false;
                                                    }
                                                }
                                                if (!enterBranchStep42) {
                                                    if (!enterBranchStep28) {
                                                        shouldJumpStep12 = false;
                                                    }
                                                }
                                                do {
                                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                                    if (!enterBranchStep43) {
                                                        skipSectionStep29 = Boolean(enterBranchStep28);
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepVariant10(localDataAlt, computedMetricNext);
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            workItemNext = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            targetX = localDataAlt >> 1;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            workItemAlt = localData;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            workItemSixth = localDataAlt & 1;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            shouldJumpSecond = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            shouldJumpSeventh = false;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            if (workItemNext == (((workItemAlt & 1) == 0) ? (workItemAlt >> 1) : localDataSixth)) {
                                                                workItem = (((workItemAlt) & 1) == 0) ? workItemFifth : localDataNext;
                                                                if ((workItemSixth) != 0) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                                if (!shouldJumpSeventh) {
                                                                    if (workItemNext == 0) {
                                                                        shouldJumpSecond = true;
                                                                    }
                                                                    if (!shouldJumpSecond) {
                                                                        targetX = -targetX;
                                                                        workItemAlt = workItemExtra;
                                                                        do {
                                                                            shouldJumpFirst = false;
                                                                            shouldJumpStep51 = false;
                                                                            if ((Memory.readUint8(workItemAlt)) == (Memory.readUint8(workItem))) {
                                                                                workItem = workItem + 1;
                                                                                targetX = targetX + 1;
                                                                                workItemAlt = workItemAlt + 1;
                                                                                if (targetX != 0) {
                                                                                    shouldJumpStep51 = true;
                                                                                }
                                                                                if (!shouldJumpStep51) {
                                                                                    shouldJumpFirst = true;
                                                                                }
                                                                            }
                                                                        } while (shouldJumpStep51);
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpSecond = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            if (shouldJumpSeventh) {
                                                                shouldJumpEighth = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            result = localDataFifth;
                                                        }
                                                    }
                                                    if (!enterBranchStep43) {
                                                        if (!skipSectionStep29) {
                                                            workItemSeventh = 0;
                                                        }
                                                    }
                                                    if (enterBranchStep43 || (!skipSectionStep29)) {
                                                        enterBranchStep44 = Boolean(enterBranchStep43);
                                                        if (enterBranchStep44 || (result != 0)) {
                                                            enterBranchStep38 = false;
                                                            enterBranchStep36 = false;
                                                            Memory.release(result);
                                                            workItemSixth = localDataAlt & 1;
                                                        }
                                                    }
                                                    skipSectionStep29 = false;
                                                    enterBranchStep24 = false;
                                                    enterBranchStep23 = false;
                                                    if ((workItemSixth) != 0) {
                                                        Memory.release(localDataExtra);
                                                    }
                                                    if (((workItemSeventh) & 1) != 0) {
                                                        shouldJumpStep12 = true;
                                                        break;
                                                    }
                                                    computedMetricNext = computedMetricNext + 48;
                                                } while (computedMetricNext != computedMetricAlt);
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                                if (!shouldJumpStep13) {
                                                    if (shouldJumpEighth) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep19) {
                                            enterBranchStep14 = Boolean(shouldJumpStep13);
                                        }
                                        if (!enterBranchStep19) {
                                            if (!enterBranchStep14) {
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                            }
                                        }
                                        if (enterBranchStep19 || (enterBranchStep14 || (!shouldJumpStep10))) {
                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                            if (!enterBranchStep20) {
                                                enterBranchStep15 = Boolean(enterBranchStep14);
                                                if (!enterBranchStep15) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep20 || (enterBranchStep15 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep20) {
                                                    skipSectionStep16 = Boolean(enterBranchStep15);
                                                }
                                                if (!skipSectionStep16) {
                                                    computedMetricNext = computedMetricAlt;
                                                }
                                                skipSectionStep16 = false;
                                                if (computedMetricNext != zombie.facingDirection) {
                                                    targetX = computedMetricNext.positionX;
                                                    workItemAlt = computedMetricNext.positionZ;
                                                    if (workItemAlt != targetX) {
                                                        do {
                                                            shouldJumpStep11 = false;
                                                            if ((Memory.readInt32(targetX)) != (workItemAux)) {
                                                                targetX = targetX + 4;
                                                                if (workItemAlt != targetX) {
                                                                    shouldJumpStep11 = true;
                                                                }
                                                            }
                                                        } while (shouldJumpStep11);
                                                    }
                                                    if (workItemAlt != targetX) {
                                                        return 1;
                                                    }
                                                }
                                                return 0;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep67) {
                                    shouldJumpStep68 = true;
                                }
                            }
                            if (shouldJumpStep68) {
                                shouldJumpStep69 = true;
                            }
                        }
                        if (shouldJumpStep69) {
                            shouldJumpStep70 = true;
                            break;
                        }
                        if (shouldJumpStep46) {
                            shouldJumpStep47 = true;
                            break;
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                            break;
                        }
                        if (!shouldJumpStep10) {
                            skipSectionSixth = Boolean(shouldJumpFifth);
                            if (!skipSectionSixth) {
                                RuntimeError.throwLengthError(computedMetric);
                            }
                        }
                        shouldJumpStep22 = false;
                        shouldJumpStep35 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep21 = false;
                            shouldJumpStep34 = false;
                            if (workItemNext != 0) {
                                queryResult = Memory.compare();
                                result = localDataFifth;
                                workItemSeventh = queryResult == 0;
                                if (result != 0) {
                                    shouldJumpStep34 = true;
                                }
                                if (!shouldJumpStep34) {
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                            }
                            if (!shouldJumpStep35) {
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                        }
                        if (shouldJumpStep35) {
                            enterBranchStep38 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep70) {
                        shouldJumpStep71 = true;
                        break;
                    }
                    if (shouldJumpStep47) {
                        shouldJumpStep48 = true;
                        break;
                    }
                    if (shouldJumpStep22) {
                        enterBranchStep23 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep71) {
                    shouldJumpStep72 = true;
                    break;
                }
                if (shouldJumpStep48) {
                    shouldJumpStep49 = true;
                    break;
                }
                if (shouldJumpStep32) {
                    shouldJumpStep33 = true;
                    break;
                }
                skipSectionSixth = false;
                result = localDataFifth;
                workItemSeventh = 1;
                if (result != 0) {
                    enterBranchStep36 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep72) {
                shouldJumpStep73 = true;
                break;
            }
            if (shouldJumpStep49) {
                shouldJumpStep50 = true;
                break;
            }
            enterBranchStep24 = true; continue;
            break;
        }
    }

    static processOttoBotBaseAttackersGoalStepVariant10(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let targetX = 0, targetXNext = 0, targetXAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        targetXAlt = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(targetXAlt)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(target));
            } else {
                workItem = Memory.readInt64(target, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(target, 16);
                shouldJumpFirst = false;
                if (workItem < 23) {
                    Memory.writeUint8(zombie, (workItem << 1));
                    workItemAlt = zombie + 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    Memory.writeInt64(zombie, 8, workItem);
                    Memory.writeInt64(zombie, 16, allocatedBuffer);
                    Memory.writeInt64(zombie, (((workItem + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt64((zombie + 24), 0);
                Memory.writeInt64((zombie + 24) + 8, 0);
                Memory.writeInt64((zombie + 24) + 16, 0);
                targetX = target.positionZ - target.positionX;
                workItem = zombie + 24;
                stepGuardSecond: {
                    if (targetX != 0) {
                        workItemAlt = targetX >> 2;
                        if ((workItemAlt >> 62) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(targetX);
                        Memory.writeInt64(zombie, 24, allocatedBufferNext);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, (allocatedBufferNext + (workItemAlt << 2)));
                        targetX = allocatedBufferNext;
                        targetXNext = target.positionX;
                        targetXAlt = target.positionZ - target.positionX;
                        workItemNext = allocatedBufferNext;
                        if ((target.positionZ - targetXNext) >= 1) {
                            queryResult = Memory.copy(workItemNext, targetXNext, targetXAlt);
                            Memory.writeInt64(zombie, 32, (workItemNext + targetXAlt));
                            targetX = queryResult;
                        }
                    }
                    return targetX;
                }
                RuntimeError.throwLengthError(workItem);
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsSunProducer", workItem, PowerPropsSunProducer.createInstance);
            OttoBotBaseSunProductionGoal.registerReflection();
            result = Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsSunProducer", 72);
        }
    }

    static processTopChoices(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStep(zombie);
        Memory.writeInt64(zombie, OttoBotInGameModule.ClassDescriptor);
        WaveDistributorModule.processWaveDistributorModuleStepTertiary(zombie + 16);
        Engine.executeHelperVariant332(zombie + 5040);
        localDataNext = UUIDCreator.ClassDescriptor;
        UUIDCreator.prototype.destroy.call(localDataNext, localDataAlt);
        localDataExtra = 0;
        localData = 0;
        localDataExtra = 14;
        let queryResult = Engine.executeHelperVariant581(localDataAux, localDataAlt, localDataExtra, 1);
        workItem = zombie + 16;
        workItemNext = queryResult;
        DangerRoomLevelDesignerModule.processDangerRoomLevelDesignerModuleStepVariant13(zombie, (workItemNext));
        if (Memory.readInt64(OttoBotBaseSunProductionGoal.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(5144);
            OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBuffer);
        }
        let queryResultNext = OttoBotBaseSunProductionGoal.getCachedStringList();
        let queryResultAlt = OttoBotBaseSunProductionGoal.processOttoBotBaseAttackersGoalStepEighth((queryResultNext + 40), "TopChoices", 3.0);
        Memory.writeInt32(zombie, 5032, queryResultAlt);
        return queryResultAlt;
    }

}
