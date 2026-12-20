/**
 * LevelOfTheDayModule extends LevelEscalationModule
 * Hierarchy: LevelOfTheDayModule -> LevelEscalationModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelOfTheDayModule extends LevelEscalationModule {
    constructor() {
        super();
        this.levelOfTheDayUID = -1;
    }

    getRtClass() {
        if (!LevelOfTheDayModule._cachedRtClass) {
            LevelOfTheDayModule._cachedRtClass = RtClass.create("LevelOfTheDayModule", LevelEscalationModule.getStaticClass());
            LevelOfTheDayModule.registerReflection();
        }
        return LevelOfTheDayModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, LevelOfTheDayModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = queryResult;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(workItemNext, 232, (Memory.readInt64(workItemNext, 232) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((workItemNext + 224), computedMetricAlt);
            result = queryResultNext;
        }
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, LevelOfTheDayModule.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = workItemNext.gridItemPropsRef;
        if (computedMetric != workItemNext.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(workItemNext, 296, (workItemNext.gridItemPropsRef + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((workItemNext + 288), localDataAlt);
            result = queryResultAlt;
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LevelOfTheDayModule.staticDescriptorTertiary));
        localDataSixth = computedMetricNext + 16;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(workItemNext, 456);
        if (computedMetric != Memory.readInt64(workItemNext, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(workItemNext, 456, (Memory.readInt64(workItemNext, 456) + 48));
        } else {
            queryResultAux = Engine.executeHelperVariant45((workItemNext + 448), localDataSixth);
            result = queryResultAux;
        }
        return result;
    }

    drawModuleBackground(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "LOD_World_SFX");
        result = queryResult;
        workItemAlt = queryResult;
        if (Memory.readInt64(result) != 0) {
            return result;
        }
        let allocatedBuffer = Memory.allocate(56);
        localData = 0;
        localDataAlt = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localData);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
        Memory.writeInt64(allocatedBuffer, 16, localDataNext);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        return queryResultNext;
    }

    drawModuleForeground() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        workItem = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        }
        let queryResult = workItem.destroyAndFree();
        result = queryResult;
        if (result != 0) {
            result = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
            }
            result.destroyAndFree();
            queryResultNext = LevelOfTheDayModule.processLevelOfTheDayModuleStepFifth();
            this.levelOfTheDayUID = queryResultNext;
            Engine.executeHelperVariant615();
            Engine.executeHelperVariant616();
            return LevelOfTheDayModule.processLevelOfTheDayModuleStepTertiary();
        }
        return result;
    }

    onFlagWaveTriggered(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = Engine.executeHelperVariant64();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResult;
        workItem = queryResult;
        if (!(result != 0) || !(Memory.readInt64(workItem, 144) != Memory.readInt64(workItem, 136))) {
            return result;
        }
        workItemNext = 0;
        workItemAlt = 0;
        do {
            queryResultNext = LevelOfTheDayModule.processLevelOfTheDayModuleStep();
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItem, 136) + workItemNext));
            queryResultAlt = LevelOfTheDayModule.processLevelOfTheDayModuleStepSecondary(queryResultNext, entityWeakRefNext);
            queryResultAux = WeakRef.clear(entityWeakRefNext);
            result = queryResultAux;
            if ((queryResultAlt & 1) != 0) {
                entityWeakRef = Memory.readInt64(outResult, 8);
                workItemAux = Memory.readInt64(workItem, 136);
                if (entityWeakRef != Memory.readInt64(outResult, 16)) {
                    WeakRef.initEmpty(entityWeakRef);
                    queryResultExtra = WeakRef.copyAssign(entityWeakRef, (workItemAux + workItemNext));
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                    result = queryResultExtra;
                } else {
                    queryResultFifth = LevelOfTheDayModule.processLevelEscalationModuleStepVariant17(outResult, (workItemAux + workItemNext));
                    result = queryResultFifth;
                }
            }
            workItemNext = workItemNext + 8;
            workItemAlt = workItemAlt + 1;
        } while (((Memory.readInt64(workItem, 144) - Memory.readInt64(workItem, 136)) >> 3) > workItemAlt);
        return result;
    }

    static processLevelEscalationModuleStepVariant17(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLevelOfTheDayModuleStep() {
        let allocatedBuffer = 0;
        let workItem = 0, timeMgr = 0;
        workItem = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(24);
            Memory.writeInt64(LevelOfTheDayModule.staticDescriptorPrimary, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, LevelOfTheDaySystem.ClassDescriptor);
            workItem = allocatedBuffer;
            timeMgr = TimeManager.getInstance();
            Memory.writeInt64(workItem, 8, timeMgr);
            Memory.writeInt64(workItem, 16, 0);
        }
        return workItem;
    }

    static processLevelOfTheDayIntroStepVariant11() {
        let allocatedBuffer = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        resolvedEntity = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "L");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localData = queryResultExtra;
        Engine.executeHelperVariant525(resolvedEntity, 98, localDataNext, entityWeakRefNext);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataNext);
        localData = LevelOfTheDayModule.staticDescriptorSecondary;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    static processFrontLawnStageStep(zombie) {
        let result = 0, timeMgr = 0;
        Memory.writeInt64(LevelOfTheDayModule.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, LevelOfTheDaySystem.ClassDescriptor);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt64(zombie, 8, timeMgr);
        Memory.writeInt64(zombie, 16, 0);
        return result;
    }

    static processLevelOfTheDayModuleStepSecondary(target) {
        let isMatch = 0, queryResultNext = 0, computedMetricNext = 0;
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        workItemNext = target;
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItem, 4008);
        }
        let computedMetric = result.destroyAndFree();
        let queryResult = LevelOfTheDayModule.processLevelOfTheDayIntroStepVariant11();
        result = 1;
        workItem = computedMetric;
        workItemAlt = queryResult;
        if (workItem != 0) {
            if (workItemAlt != 0) {
                resolvedEntity = workItemAlt.gridCol;
                workItemAux = workItemAlt.prevPositionX;
                if (workItemAux != resolvedEntity) {
                    do {
                        isMatch = WeakRef.areEqual(resolvedEntity, target);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) == 0) {
                            resolvedEntity = resolvedEntity + 8;
                            if (workItemAux != resolvedEntity) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    workItemAux = workItemAlt.prevPositionX;
                }
                if (workItemAux != resolvedEntity) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultNext = LevelOfTheDayModule.processLevelOfTheDayModuleStepFourth(workItem, (workItemNext + 8), computedMetricNext);
                    result = queryResultNext;
                    return (result) & 1;
                }
                result = 1;
            }
        }
        return (result) & 1;
    }

    static processFuturetease(outResult) {
        let queryResultAlt = 0, computedMetricFifth = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let computedMetric = 0, queryResult = 0, targetX = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0;
        let localData = 0;
        result = Memory.readInt64(LevelOfTheDayModule.staticDescriptorPrimary);
        workItemAlt = outResult;
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(computedMetricAlt, 4008);
        }
        let computedMetricExtra = result.destroy();
        result = computedMetricExtra;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || ((result & 1) != 0)) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (!enterBranchStep19) {
                    result = Memory.readInt64(computedMetricAlt, 4008);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(computedMetricAlt, 4008);
                    }
                    computedMetric = result.destroyAndFree();
                    shouldJumpSecond = false;
                    shouldJumpSixth = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        shouldJumpFifth = false;
                        if (computedMetric != 0) {
                            queryResult = LevelOfTheDayModule.processLevelOfTheDayModuleStepFifth();
                            queryResultAlt = Engine.executeHelperVariant446(queryResult, queryResult);
                            localData = 0;
                            workItemAux = queryResultAlt;
                            if (workItemAux == 0) break stepGuard;
                            if (workItemAux.maxBaseHealth == workItemAux.velocityZ) break stepGuard;
                            targetX = Engine.executeHelperVariant407(workItemAux.positionX);
                            computedMetricFifth = Engine.executeHelperVariant449(targetX, workItemAux.velocityZ, targetX, localData);
                            result = computedMetricFifth;
                            workItemAux = computedMetricFifth;
                            if (result == 0) break stepGuard;
                            computedMetricNext = workItemAux.renderScale;
                            computedMetricAlt = workItemAux + 88;
                            if ((computedMetricNext & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if ((computedMetricNext >> 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } else {
                            localData = 0;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    shouldJumpStep12 = false;
                }
                if (enterBranchStep19 || (!shouldJumpSeventh)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpStep11 = false;
                    }
                    if (enterBranchStep20 || (!shouldJumpThird)) {
                        enterBranchStep18 = false;
                        queryResultNext = Engine.executeHelperVariant445();
                        result = queryResultNext;
                        computedMetricAlt = queryResultNext;
                        shouldJumpStep10 = false;
                        if (result != 0) {
                            workItem = (((computedMetricAlt.gridCol) & 1) == 0) ? ((computedMetricAlt.gridCol) >> 1) : Memory.readInt64((computedMetricAlt + 40) + 8);
                            computedMetricNext = computedMetricAlt.gridCol;
                            workItemAux = computedMetricAlt + 40;
                            if (workItem == 11) {
                                queryResultAux = Memory.compare(((((computedMetricNext) & 1) != 0) ? computedMetricAlt.velocityX : (workItemAux + 1)), "futuretease", 11);
                                result = queryResultAux;
                                if (result == 0) {
                                    Memory.writeInt64(outResult, 0);
                                    Memory.writeInt64(outResult, 8, 0);
                                    Memory.writeInt64(outResult, 16, 0);
                                    return result;
                                }
                            }
                            Memory.writeInt64(outResult, 8, 0);
                            Memory.writeInt64(outResult, 16, 0);
                            Memory.writeInt64(outResult, 0);
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                Memory.writeInt64(outResult, 16, Memory.readInt64(workItemAux, 16));
                                computedMetricAux = Memory.readBlock128(workItemAux);
                                Memory.writeBlock128(outResult, computedMetricAux);
                                return result;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
            }
            if (!shouldJumpStep13) {
                skipSectionEighth = Boolean(shouldJumpSeventh);
                if (!skipSectionEighth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 8, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 16, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    workItemAux = computedMetricAlt.prevPositionX;
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    if (workItemAux < -16) {
                        computedMetricAlt = computedMetricAlt.velocityX;
                        if (workItemAux < 23) {
                            Memory.writeUint8(outResult, (workItemAux << 1));
                            workItemAlt = outResult + 1;
                            if (workItemAux != 0) {
                                queryResultExtra = Memory.copy(workItemAlt, computedMetricAlt, workItemAux);
                                result = queryResultExtra;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                                return result;
                            }
                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                            return result;
                        }
                        allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(outResult, 8, workItemAux);
                        Memory.writeInt64(outResult, 16, allocatedBuffer);
                        Memory.writeInt64(outResult, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemAlt = allocatedBuffer;
                        queryResultExtra = Memory.copy(workItemAlt, computedMetricAlt, workItemAux);
                        result = queryResultExtra;
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        return result;
                    }
                }
            }
            shouldJumpStep17 = false;
            repeatStep9: while (true) {
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        RuntimeError.throwLengthError(outResult);
                    }
                }
                skipSectionEighth = false;
                shouldJumpStep14 = false;
                if (!skipSectionFourth) {
                    if (workItemAux.facingDirection == 0) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep17 = true;
                    break;
                }
                skipSectionFourth = false;
                workItemNext = (((computedMetricNext) & 1) == 0) ? (computedMetricNext >> 1) : workItemAux.facingDirection;
                shouldJumpStep16 = false;
                stepGuardSecond: {
                    shouldJumpStep15 = false;
                    if (workItemNext != 11) {
                        if (workItemNext != 4) break stepGuardSecond;
                        if ((Memory.readInt32((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemAux, 104) : (computedMetricAlt + 1))) != StringUtils.packAscii("none")) break stepGuardSecond;
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        queryResultFifth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemAux, 104) : (computedMetricAlt + 1)), "futuretease", 11);
                        result = queryResultFifth;
                        if (result == 0) {
                            shouldJumpStep16 = true;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(computedMetricAlt)) & 1) == 0) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(computedMetricAlt, 16));
                    computedMetricAux = Memory.readBlock128(computedMetricAlt);
                    Memory.writeBlock128(outResult, computedMetricAux);
                    return result;
                }
                computedMetricAlt = workItemAux.facingDirection;
                if (computedMetricAlt < -16) {
                    workItemAux = Memory.readInt64(workItemAux, 104);
                    if (computedMetricAlt < 23) {
                        Memory.writeUint8(outResult, (computedMetricAlt << 1));
                        workItemAlt = outResult + 1;
                        if (computedMetricAlt != 0) {
                            queryResultSixth = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                            result = queryResultSixth;
                            Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                            return result;
                        }
                        Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                        return result;
                    }
                    allocatedBufferNext = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetricAlt);
                    Memory.writeInt64(outResult, 16, allocatedBufferNext);
                    Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBufferNext;
                    queryResultSixth = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                    result = queryResultSixth;
                    Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                    return result;
                }
                continue repeatStep9;
                break;
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
    }

    static processFrontLawnStageStepSecondary(target) {
        let workItemEighth = 0, workItemNinth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, healthThreshold = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = Engine.executeHelperVariant445();
        result = queryResult;
        workItemExtra = target;
        if (result != 0) {
            computedMetric = result.velocityZ;
            healthThreshold = result.maxBaseHealth;
            if (computedMetric != healthThreshold) {
                workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemAux = workItemEighth;
                workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItemFifth = Memory.readUint8(target);
                workItemSixth = target + 1;
                workItemSeventh = -((Memory.readUint8(target)) >> 1);
                do {
                    workItemNinth = (((computedMetric.positionZ) & 1) == 0) ? ((computedMetric.positionZ) >> 1) : Memory.readInt64((computedMetric + 32) + 8);
                    workItemNext = computedMetric + 32;
                    workItemAlt = computedMetric.positionZ;
                    stepGuard: {
                        if (workItemAux == workItemNinth) {
                            workItem = (((workItemAlt) & 1) != 0) ? computedMetric.prevPositionX : (workItemNext + 1);
                            if (((workItemFifth) & 1) == 0) {
                                if (workItemAux == 0) {
                                    return computedMetric;
                                }
                                workItemNext = workItemSeventh;
                                workItemAlt = workItemSixth;
                                do {
                                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                return computedMetric;
                            }
                            if (workItemAux == 0) return computedMetric;
                            queryResultNext = Memory.compare(workItemExtra, workItem, workItemAux);
                            if (queryResultNext == 0) return computedMetric;
                        }
                    }
                    computedMetric = computedMetric + 1040;
                } while (computedMetric != healthThreshold);
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelOfTheDayModule", 32);
        }
    }

    static processLevelOfTheDayModuleStepTertiary() {
        let result = 0, audioMgr = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant527();
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            audioMgr = workItem.speedModifier;
            if ((audioMgr & 1) == 0) {
                if ((audioMgr >> 1) == 0) {
                    return result;
                }
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                return Engine.executeHelperVariant322(audioMgr, (workItem + 384), 0);
            }
            if (workItem.chillTimer != 0) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                return Engine.executeHelperVariant322(audioMgr, (workItem + 384), 0);
            }
        }
        return result;
    }

    static processLevelOfTheDayModuleStepFourth(zombie) {
        return LevelOfTheDayModule.processLevelOfTheDayModuleStepSixth(zombie + 160);
    }

    static processLevelOfTheDayModuleStepFifth(zombie) {
        return Memory.readInt32(zombie, 788);
    }

    static processLevelOfTheDayModuleStepSixth(zombie, target, context) {
        let queryResultNext = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSeventh = false;
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        zombie.destroy(target, computedMetricAlt);
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
        workItemAlt = localData;
        workItemAux = localData >> 1;
        workItemExtra = Memory.readUint8(target);
        workItemFifth = zombie;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        if (workItemNext == workItemSixth) {
            workItem = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetricNext = computedMetricAlt | 1;
            if (((workItemAlt) & 1) != 0) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (workItemNext == 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemAlt = -workItemAux;
                    do {
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if ((Memory.readUint8(computedMetricNext)) == (Memory.readUint8(workItem))) {
                            workItem = workItem + 1;
                            computedMetricNext = computedMetricNext + 1;
                            workItemAlt = workItemAlt + 1;
                            if (workItemAlt != 0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpSeventh);
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        skipSectionFifth = Boolean(shouldJumpFourth);
        if (!skipSectionFifth) {
            enterBranchThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionFifth) {
            if (!enterBranchThird) {
                computedMetricNext = 1;
            }
        }
        repeatStep6: while (true) {
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    Memory.writeUint8(context, (computedMetricNext));
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    if (zombie.positionZ != 0) {
                        queryResultNext = Engine.executeHelperVariant512(zombie, computedMetricAlt);
                        computedMetric = Memory.readInt64((zombie.positionZ) + 8) - Memory.readInt64(zombie.positionZ);
                        result = queryResultNext;
                        computedMetricNext = Memory.readInt64(zombie.positionZ);
                        workItemAux = computedMetric;
                        if ((Memory.readInt64((zombie.positionZ) + 8) - computedMetricNext) != 0) {
                            workItemAlt = 0;
                            workItemAux = workItemAux >> 2;
                            do {
                                if ((Memory.readInt32(computedMetricNext + (workItemAlt << 2))) == (result)) {
                                    workItemFifth = 1;
                                    if ((localData & 1) != 0) {
                                        Memory.release(localDataNext);
                                        return workItemFifth;
                                    }
                                    return workItemFifth;
                                }
                                workItemAlt = workItemAlt + 1;
                            } while (workItemAux > workItemAlt);
                        }
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    workItemFifth = 0;
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    return workItemFifth;
                }
            }
            skipSectionFifth = false;
            if (!enterBranchThird && (workItemNext != 0)) {
                queryResult = Memory.compare();
                computedMetricNext = queryResult != 0;
            } else {
                computedMetricNext = 0;
            }
            continue repeatStep6;
            break;
        }
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItemFifth;
        }
        return workItemFifth;
    }

}
