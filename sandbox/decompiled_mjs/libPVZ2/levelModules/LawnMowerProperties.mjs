/**
 * LawnMowerProperties extends LevelModuleProperties
 * Hierarchy: LawnMowerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LawnMowerProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.MowerEntryAnimDuration = 2.5;
        this.MowerPopAnim = "";
        this.MowerActivatedAudioEvent = "";
        this.MowerIdleAnimWeights = [];
        this.MowerExplodeAtGridX = -1;
        this.UnlimitedMowers = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!LawnMowerProperties._cachedRtClass) {
            LawnMowerProperties._cachedRtClass = RtClass.create("LawnMowerProperties", LevelModuleProperties.getStaticClass());
            LawnMowerProperties.registerReflection();
        }
        return LawnMowerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = LawnMowerProperties.ClassDescriptor;
        result = this.MowerIdleAnimWeights;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        if ((this.MowerActivatedAudioEvent & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.MowerPopAnim & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = LawnMowerProperties.ClassDescriptor;
        result = this.MowerIdleAnimWeights;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        if ((this.MowerActivatedAudioEvent & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.MowerPopAnim & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultSixth = 0, queryResultFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        super.updateModule();
        workItemNext = queryResultFifth;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
        shouldJumpFifth = false;
        shouldJumpStep14 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep13 = false;
            stepGuard: {
                shouldJumpSeventh = false;
                stepGuardSecond: {
                    shouldJumpSixth = false;
                    if ((Memory.readUint8(workItemNext, 437)) != 0) {
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        workItemNext = this.ResourceGroupNames;
                        workItemAlt = Memory.readInt64(this.ResourceGroupNames);
                        if (Memory.readInt64(workItemNext) == Memory.readInt64(workItemNext, 8)) return result;
                        workItem = this.ResourceGroupNames;
                        if (this.cachedHandle == workItem) {
                            LawnMowerProperties.processVector(workItemNext);
                            break stepGuard;
                        }
                        localDataAux = 0;
                        localDataAlt = 0;
                        if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuardSecond;
                        localDataAux = Memory.readInt64(workItem, 16);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItem));
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    resolvedEntity = Memory.readInt64(workItem, 8);
                    shouldJumpThird = false;
                }
                shouldJumpStep12 = false;
                if (enterBranchEighth || (resolvedEntity < -16)) {
                    skipSectionStep9 = Boolean(enterBranchEighth);
                    if (!skipSectionStep9) {
                        workItemNext = Memory.readInt64(workItem, 16);
                    }
                    shouldJumpStep11 = false;
                    if (!skipSectionStep9) {
                        shouldJumpStep10 = false;
                        if (resolvedEntity < 23) {
                            localDataAlt = resolvedEntity << 1;
                            workItemAlt = localDataAlt | 1;
                            if (resolvedEntity != 0) {
                                shouldJumpStep10 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        if (!skipSectionStep9) {
                            Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                        }
                        skipSectionStep9 = false;
                        Engine.executeHelperVariant615();
                        queryResultAlt = Engine.executeHelperVariant616();
                        localData = 0;
                        localDataNext = 0;
                        resolvedEntity = queryResultAlt;
                        shouldJumpSecond = false;
                        if ((localDataAlt & 1) == 0) {
                            localDataNext = localDataAux;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                        } else {
                            if (workItemNext >= -16) break stepGuardThird;
                            shouldJumpFirst = false;
                            if (workItemNext < 23) {
                                localData = workItemNext << 1;
                                workItemAux = computedMetric | 1;
                                if (workItemNext != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBufferNext;
                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemAux + workItemNext, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultSixth = LawnMowerProperties.processLawnMowerPropertiesStep(resolvedEntity, target, computedMetric);
                            result = queryResultSixth;
                            if ((localData & 1) != 0) {
                                queryResultAux = Memory.release(localDataNext);
                                result = queryResultAux;
                            }
                            if ((localDataAlt & 1) != 0) {
                                queryResultExtra = Memory.release(localDataAux);
                                result = queryResultExtra;
                            }
                            return result;
                        }
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    drawModuleBackground() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", LevelModuleProperties.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static processStageModulePropertiesStep(zombie, target) {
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

    static processVector() {
        let queryResult = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResult, "vector");
        Memory.writeInt64(queryResult, (St12out_of_range.ClassDescriptor + 16));
        RuntimeError.raise(queryResult, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
    }

    static processFrontLawnStageStep(zombie) {
        let result = 0, timeMgr = 0;
        Memory.writeInt64(LawnMowerProperties.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, LevelOfTheDaySystem.ClassDescriptor);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt64(zombie, 8, timeMgr);
        Memory.writeInt64(zombie, 16, 0);
        return result;
    }

    static processFuturetease(outResult) {
        let queryResultAlt = 0, computedMetricFifth = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let computedMetric = 0, queryResult = 0, targetX = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0;
        let localData = 0;
        result = Memory.readInt64(LawnMowerProperties.staticDescriptorPrimary);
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

    static processLawnMowerPropertiesStep(target, context) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = Engine.executeHelperVariant527();
        result = queryResultAlt;
        workItemExtra = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (result != 0) {
                computedMetric = result.pushStepCount;
                shouldJumpFirst = false;
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || ((computedMetric & 1) == 0)) {
                        if (!enterBranchSixth) {
                            if ((computedMetric >> 1) == 0) return result;
                        }
                        enterBranchSixth = false;
                        computedMetric = result.animRigRef;
                        if ((computedMetric & 1) != 0) break stepGuard;
                        if ((computedMetric >> 1) != 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return result;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        if (result.gridItemPropsRef != 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                return result;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        if (enterBranchFourth || (Memory.readInt64(result, 320) != 0)) {
            queryResultAux = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992), (result + 288));
            result = queryResultAux;
            if (result != 0) {
                queryResult = Engine.executeHelperVariant527();
                queryResultExtra = LawnMowerProperties.processStageModulePropertiesStep(target, context);
                result = queryResultExtra;
                workItemAux = queryResult;
                workItemExtra = queryResultExtra;
                if ((target + 8) != result) {
                    workItemAlt = Memory.readInt64(workItemExtra, 8);
                    if (workItemAlt != 0) {
                        do {
                            computedMetric = workItemAlt;
                            workItemAlt = Memory.readInt64(workItemAlt);
                        } while (Memory.readInt64(computedMetric) != 0);
                    } else {
                        computedMetric = Memory.readInt64(workItemExtra, 16);
                        workItemAlt = workItemExtra + 16;
                        if (Memory.readInt64(computedMetric) != workItemExtra) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAlt) + 16)) != Memory.readInt64(workItemAlt);
                                computedMetric = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                workItemAlt = Memory.readInt64(workItemAlt) + 16;
                            } while (workItem);
                        }
                    }
                    if (Memory.readInt64(target) == workItemExtra) {
                        Memory.writeInt64(target, computedMetric);
                    }
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) - 1));
                    Engine.executeHelperVariant123(Memory.readInt64(target, 8), workItemExtra);
                    if (((workItemExtra.positionZ) & 1) != 0) {
                        Memory.release(workItemExtra.prevPositionX);
                    }
                    Memory.release(workItemExtra);
                    queryResultFifth = Engine.executeHelperVariant51(target, localDataNext, (workItemAux + 288));
                    result = queryResultFifth;
                    workItemNext = workItemAux;
                    workItemAux = queryResultFifth;
                    workItemExtra = workItemNext + 288;
                    if (Memory.readInt64(result) == 0) {
                        Engine.executeHelperVariant53(target, workItemExtra, localData);
                        Memory.writeInt64(localData, 0);
                        Memory.writeInt64(localData, 8, 0);
                        Memory.writeInt64(localData, 16, localDataNext);
                        Memory.writeInt64(workItemAux, localData);
                        computedMetric = Memory.readInt64(Memory.readInt64(target));
                        if (computedMetric != 0) {
                            Memory.writeInt64(target, computedMetric);
                        }
                        queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                        result = queryResultNext;
                    }
                }
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerProperties", 208);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

}
