/**
 * OttoBotBaseAttackersGoal extends OttoBotGoal
 * Hierarchy: OttoBotBaseAttackersGoal -> OttoBotGoal -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class OttoBotBaseAttackersGoal extends OttoBotGoal {
    constructor() {
        super();
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.isStateFlagActiveTertiary = false;
        this.isStateFlagActiveFourth = false;
        this.isStateFlagActiveFifth = false;
        this.isStateFlagActiveSixth = false;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onFlagWaveTriggered() {
        let queryResult = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 0);
        let queryResultNext = queryResult.registerOrSerializeFields(4);
        let queryResultAlt = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 1);
        let queryResultAux = queryResultAlt.registerOrSerializeFields(4);
        let workItem = (queryResultNext <= 0) ? (queryResultAux > 0) : ((queryResultAux > 0) ? 2 : (0 + 1));
        let queryResultExtra = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 2);
        let queryResultFifth = queryResultExtra.registerOrSerializeFields(4);
        let queryResultSixth = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 3);
        let queryResultSeventh = queryResultSixth.registerOrSerializeFields(4);
        let workItemNext = (queryResultSeventh <= 0) ? ((queryResultFifth <= 0) ? workItem : (workItem + 1)) : (((queryResultFifth <= 0) ? workItem : (workItem + 1)) + 1);
        let queryResultEighth = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, 4);
        let queryResultNinth = queryResultEighth.registerOrSerializeFields(4);
        return ((queryResultNinth <= 0) ? workItemNext : (workItemNext + 1)) > 4;
    }

    onLevelCompleted() {
        let queryResult = 0, workItem = 0, computedMetric = 0;
        let result = 0;
        result = this;
        if (result.isStateFlagActiveSixth != 0) {
        } else {
            queryResult = this.onFlagWaveTriggered();
            result = queryResult;
            if ((result & 1) != 0) {
            } else {
                workItem = ((this.isStateFlagActiveSecondary + this.isStateFlagActive) + this.isStateFlagActiveTertiary) + this.isStateFlagActiveFourth;
                computedMetric = (workItem + this.isStateFlagActiveFifth) & 255;
            }
        }
        return result;
    }

    configureStageEnvironment(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.cachedHandle = target;
        this.isStateFlagActiveSixth = 0;
        let queryResult = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(target, 0);
        let queryResultNext = this.processOttoBotBaseAttackersGoalStepSecondary(0);
        this.isStateFlagActive = (queryResultNext == 0) & (Memory.readFloat32(queryResult, 12) > 0.0);
        workItemNext = target;
        if (((queryResultNext == 0) & (Memory.readFloat32(queryResult, 12) > 0.0)) != 0) {
            this.isStateFlagActiveSixth = 1;
        }
        let queryResultAlt = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(target, 1);
        let queryResultAux = this.processOttoBotBaseAttackersGoalStepSecondary(1);
        this.isStateFlagActiveSecondary = (queryResultAux == 0) & (Memory.readFloat32(queryResultAlt, 12) > 0.0);
        workItemAlt = 1;
        if (((queryResultAux == 0) & (Memory.readFloat32(queryResultAlt, 12) > 0.0)) == 1) {
            this.isStateFlagActiveSixth = workItemAlt;
        }
        let queryResultExtra = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(target, 2);
        let queryResultFifth = this.processOttoBotBaseAttackersGoalStepSecondary(2);
        this.isStateFlagActiveTertiary = (queryResultFifth == 0) & (Memory.readFloat32(queryResultExtra, 12) > 0.0);
        workItem = (queryResultFifth == 0) & (Memory.readFloat32(queryResultExtra, 12) > 0.0);
        if (workItem == 1) {
            this.isStateFlagActiveSixth = workItem;
        }
        let queryResultSixth = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(target, 3);
        let queryResultSeventh = this.processOttoBotBaseAttackersGoalStepSecondary(3);
        this.isStateFlagActiveFourth = (queryResultSeventh == 0) & (Memory.readFloat32(queryResultSixth, 12) > 0.0);
        workItem = (queryResultSeventh == 0) & (Memory.readFloat32(queryResultSixth, 12) > 0.0);
        if (workItem == 1) {
            this.isStateFlagActiveSixth = workItem;
        }
        let queryResultEighth = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(target, 4);
        let queryResultNinth = this.processOttoBotBaseAttackersGoalStepSecondary(4);
        this.isStateFlagActiveFifth = (queryResultNinth == 0) & (Memory.readFloat32(queryResultEighth, 12) > 0.0);
        result = queryResultNinth;
        workItem = (queryResultNinth == 0) & (Memory.readFloat32(queryResultEighth, 12) > 0.0);
        if (((result == 0) & (Memory.readFloat32(queryResultEighth, 12) > 0.0)) == 1) {
            this.isStateFlagActiveSixth = workItem;
        }
        return result;
    }

    handleVirtualOttoBotBaseAttackersGoalStep(target, context) {
        let result = 0, workItem = 0;
        result = this;
        workItem = context;
        if ((Memory.readUint8((result + Memory.readInt32(target, 68)) + 32)) != 0) {
            if ((Memory.readUint8((result + Memory.readInt32(workItem, 68)) + 32)) == 0) {
                return 1;
            }
        }
        return 0;
    }

    handleVirtualOttoBotBaseAttackersGoalStepSecondary(target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 10;
        let queryResultNext = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepSixth(target, computedMetric);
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
                    workItemAux = target.velocityX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        localData = workItemAlt << 1;
                        workItemExtra = computedMetric | 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBuffer;
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    if (Memory.readInt64(OttoBotBaseAttackersGoal.staticDescriptorPrimary) == 0) {
                        allocatedBufferNext = Memory.allocate(5144);
                        OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBufferNext);
                    }
                    queryResult = OttoBotBaseAttackersGoal.getCachedStringList();
                    queryResultAlt = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepVariant9(queryResult, computedMetric, 4);
                    if ((queryResultAlt & 1) != 0) {
                        workItemNext = (target.velocityZ) == 1;
                        workItemAlt = 0;
                        if ((localData & 1) != 0) {
                            Memory.release(localDataNext);
                            if (((workItemAlt) & 1) == 0) return ((workItemNext) & 1);
                            workItemNext = 0;
                            return (workItemNext) & 1;
                        }
                        if (((workItemAlt) & 1) == 0) return ((workItemNext) & 1);
                        workItemNext = 0;
                        return (workItemNext) & 1;
                    }
                    workItemAlt = 1;
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                    if (((workItemAlt) & 1) == 0) return ((workItemNext) & 1);
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                workItemNext = 0;
                return (workItemNext) & 1;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processOttoBotBaseAttackersGoalStep(zombie) {
        Memory.writeInt64(zombie, OttoBotGameSubModule.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        return;
    }

    processOttoBotBaseAttackersGoalStepSecondary(target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(4);
        Memory.writeInt32(allocatedBuffer, 4);
        let queryResult = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFifth(this.cachedHandle, target);
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        let allocatedBufferNext = Memory.allocate(4);
        localDataNext = allocatedBufferNext + 4;
        localData = allocatedBufferNext;
        localDataAlt = allocatedBufferNext + 4;
        Memory.writeInt32(allocatedBufferNext, (Memory.readInt32(allocatedBuffer)));
        let queryResultNext = queryResult.handleVirtualGameObjectStep(computedMetric);
        result = localData;
        workItem = allocatedBuffer;
        workItemNext = queryResultNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        Memory.release(workItem);
        return workItemNext;
    }

    static processOttoBotBaseAttackersGoalStepTertiary(zombie) {
        Memory.writeInt64(OttoBotBaseAttackersGoal.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, OttoBotSystem.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        let queryResult = OttoBotBaseAttackersGoal.processGameTickInterval(zombie + 16);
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
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(OttoBotBaseAttackersGoal.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = WeakRef.resolve(OttoBotBaseAttackersGoal.staticDescriptorSecondary);
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(OttoBotBaseAttackersGoal.staticDescriptorSecondary);
                        if (resolvedEntityNext != 0) {
                            return WeakRef.resolve(OttoBotBaseAttackersGoal.staticDescriptorSecondary);
                        }
                    }
                    resolvedEntityNext = Memory.readInt64(OttoBotBaseAttackersGoal.staticDescriptorTertiary);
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
                    OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepFourth(resolvedEntityNext, 132, computedMetric, entityWeakRef);
                    WeakRef.assign(OttoBotBaseAttackersGoal.staticDescriptorSecondary, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.fromObject();
                    WeakRef.releaseHandle(queryResultAux, localData);
                    localDataNext = OttoBotBaseAttackersGoal.staticDescriptorFourth;
                    return WeakRef.resolve(OttoBotBaseAttackersGoal.staticDescriptorSecondary);
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(OttoBotBaseAttackersGoal.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            WeakRef.initEmpty(OttoBotBaseAttackersGoal.staticDescriptorSecondary);
            NativeRuntime.StaticInitGuard.registerAtExit(OttoBotBaseAttackersGoal.staticDescriptorFifth, OttoBotBaseAttackersGoal.staticDescriptorSecondary, OttoBotBaseAttackersGoal.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(OttoBotBaseAttackersGoal.staticDescriptorPrimary);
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
        localDataNext = OttoBotBaseAttackersGoal.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processOttoBotBaseAttackersGoalStepFifth(zombie, target) {
        return (zombie + (target * 56)) + 64;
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
        OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStep(zombie + 24);
        Memory.writeInt64(zombie, 24, OttoBotPreGameModule.ClassDescriptor);
        OttoBotBaseAttackersGoal.processTopChoices(zombie + 40);
        OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStep(zombie + 5104);
        Memory.writeInt64((zombie + 5104), OttoBotPostGameModule.ClassDescriptor);
        if (Memory.readInt64(OttoBotBaseAttackersGoal.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(5144);
            OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBuffer);
        }
        let queryResult = OttoBotBaseAttackersGoal.getCachedStringList();
        let queryResultNext = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepEighth((queryResult + 40), "GameTickInterval", 15.0);
        Memory.writeFloat32(zombie, 8, queryResultNext);
        return queryResultNext;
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
                                                            OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepVariant10(localDataAlt, computedMetricNext);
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

    static processTopChoices(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStep(zombie);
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
        if (Memory.readInt64(OttoBotBaseAttackersGoal.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(5144);
            OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepTertiary(allocatedBuffer);
        }
        let queryResultNext = OttoBotBaseAttackersGoal.getCachedStringList();
        let queryResultAlt = OttoBotBaseAttackersGoal.processOttoBotBaseAttackersGoalStepEighth((queryResultNext + 40), "TopChoices", 3.0);
        Memory.writeInt32(zombie, 5032, queryResultAlt);
        return queryResultAlt;
    }

}
