/**
 * TStdVectorManipulator_SnowieSpawnInfo
 * Hierarchy: 21TStdVectorManipulatorI15SnowieSpawnInfoE
 */
"use strict";

export class TStdVectorManipulator_SnowieSpawnInfo {
    constructor() {
    }

    getRtClass() {
        return;
    }

    getObjectFlags(target) {
        return Memory.release(target);
    }

    destroy(target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, workItemSlot13 = 0, queryResultSeventh = 0, workItemSlot12 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemSlot12;
        workItemAux = target;
        workItemFifth = options;
        shouldJumpStep17 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemNext + 1636);
                queryResultFifth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(context);
                workItemFifth = queryResultFifth;
                workItemSeventh = 22015436;
                shouldJumpStep15 = false;
                if (workItemFifth != 0) {
                    queryResultSixth = FunctionPointer.invoke(result)(workItemExtra, (workItemFifth & 4294967295));
                    workItemFifth = workItemFifth & 4294967295;
                    shouldJumpStep14 = false;
                    if (queryResultSixth != 0) {
                        workItemNext = workItemExtra.positionZ;
                        targetX = workItemExtra.positionX;
                        if (targetX >= workItemNext) break stepGuard;
                        Memory.writeInt64(targetX, workItemFifth);
                        Memory.writeInt64(workItemExtra, 24, (targetX + 8));
                        shouldJumpStep14 = true;
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    return 0;
                }
            }
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 4008636143), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 17216961135462248175;
                        }
                        enterBranchStep23 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            Memory.release(localDataNext);
                            shouldJumpStep21 = true;
                        }
                    }
                    enterBranchStep22 = Boolean(shouldJumpStep21);
                    do {
                        if (!enterBranchStep22) {
                            Memory.writeInt64(workItemExtra, 16, (Memory.readInt64(workItemExtra, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemExtra), localDataAlt, 1);
                            return 1;
                        }
                        workItemNext = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 120;
                        workItemSixth = workItemSixth + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSeventh) <= workItemSixth);
                    enterBranchStep23 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep18 = Boolean(shouldJumpStep17);
        if (!enterBranchStep18) {
            workItemSlot13 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            workItemSixth = Memory.readInt64(workItemExtra, 16);
            workItemSeventh = workItemSlot13 - Memory.readInt64(workItemExtra, 16);
            workItemTenth = (workItemSlot13 - Memory.readInt64(workItemExtra, 16)) >> 3;
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            shouldJumpStep10 = false;
            enterBranchStep11 = false;
        }
        while (enterBranchStep18 || true) {
            enterBranchStep19 = Boolean(enterBranchStep18);
            if (enterBranchStep19 || (enterBranchStep11 || ((targetX >> 61) == 0))) {
                enterBranchStep20 = Boolean(enterBranchStep19);
                if (!enterBranchStep20) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        workItem = ((1152921504606846975) > ((workItemNext - workItemSixth) >> 3)) ? ((((workItemNext - workItemSixth) >> 2) < targetX) ? targetX : ((workItemNext - workItemSixth) >> 2)) : 2305843009213693951;
                        workItemSlot11 = workItem;
                        shouldJumpFourth = false;
                        if (workItemSlot11 != 0) {
                            if ((workItemSlot11 >> 61) != 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                allocatedBuffer = Memory.allocate(workItemSlot11 << 3);
                                workItemEighth = allocatedBuffer;
                            }
                        } else {
                            workItemEighth = 0;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep9 = false;
                    }
                }
                if (enterBranchStep20 || (enterBranchStep12 || (!shouldJumpFifth))) {
                    if (!enterBranchStep20) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            Memory.writeInt64((workItemEighth + (workItemTenth << 3)), workItemFifth);
                        }
                        if (!enterBranchStep13) {
                            workItemNinth = (workItemEighth + (workItemTenth << 3)) + 8;
                        }
                        if (!enterBranchStep13) {
                            workItemTenth = workItemEighth + (workItemSlot11 << 3);
                        }
                        if (!enterBranchStep13) {
                            if (workItemSeventh >= 1) {
                                Memory.copy(workItemEighth, workItemSixth, workItemSeventh);
                            }
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 16, workItemEighth);
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 24, workItemNinth);
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 32, workItemTenth);
                        }
                        if (!enterBranchStep13) {
                            workItemSeventh = 22015436;
                        }
                        if (!enterBranchStep13) {
                            if (workItemSixth != 0) {
                                Memory.release(workItemSixth);
                            }
                        }
                    }
                    if (!enterBranchStep13) {
                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(workItemSeventh + 56);
                    }
                    if (!enterBranchStep13) {
                        queryResultSeventh = FunctionPointer.invoke(queryResultExtra)(workItemExtra, workItemFifth);
                    }
                    if (!enterBranchStep13) {
                        workItemExtra = queryResultSeventh;
                    }
                    if (!enterBranchStep13) {
                        shouldJumpFirst = false;
                    }
                    if (!enterBranchStep13) {
                        shouldJumpEighth = false;
                    }
                    if (enterBranchStep13 || (workItemExtra >= 1)) {
                        if (!enterBranchStep13) {
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 17216961135462248175);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            if ((targetX - (((Memory.readInt64(target, 8) - workItemNext) >> 3) * 17216961135462248175)) > 0) {
                                TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStepFourth(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStepTertiary(target, (workItemNext + (targetX * 120)));
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 17216961135462248175;
                        }
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSeventh) <= workItemSixth) {
                            NativeRuntime.std_vector_base_common(workItemAux);
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            localDataAlt = 0;
                            localData = 0;
                            localDataNext = 0;
                            workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                            if ((localDataAlt & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.release(localDataNext);
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                            return 1;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (!shouldJumpStep10) {
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    NativeRuntime.std_vector_base_common();
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            }
            skipSectionThird = false;
            workItemFifth = workItemFifth + 120;
            workItemSixth = workItemSixth + 1;
            if (workItemExtra == workItemSixth) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 4008636143;
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStepSixth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        shouldJumpThird = false;
        enterBranchStep15 = false;
        while (true) {
            if (enterBranchStep15 || (Memory.readInt64(result, 8) != target)) {
                if (!enterBranchStep15) {
                    workItemNext = 0;
                    workItemAlt = target - workItem;
                    workItemAux = SnowieSpawnInfo.ClassDescriptor;
                }
                enterBranchStep15 = false;
                Memory.writeInt64((workItem + workItemNext) - 120, workItemAux);
                workItemExtra = workItem + workItemNext;
                shouldJumpSecond = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    shouldJumpFifth = false;
                    enterBranchEighth = false;
                    while (true) {
                        enterBranchStep13 = false;
                        while (true) {
                            if (enterBranchStep13 || (enterBranchEighth || (((Memory.readUint8(workItemExtra - 24)) & 1) == 0))) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                    if (!enterBranchStep9) {
                                        if (((Memory.readUint8(workItemExtra - 48)) & 1) != 0) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                }
                                if (enterBranchStep14 || (enterBranchStep9 || (!shouldJumpFifth))) {
                                    if (!enterBranchStep14) {
                                        skipSectionStep10 = Boolean(enterBranchStep9);
                                    }
                                    enterBranchStep13 = false;
                                    if (!skipSectionStep10) {
                                        workItemExtra = workItem + workItemNext;
                                    }
                                    if (!skipSectionStep10) {
                                        if (((Memory.readUint8(workItemExtra - 72)) & 1) != 0) break stepGuard;
                                    }
                                    skipSectionStep10 = false;
                                    enterBranchEighth = false;
                                    if (((Memory.readUint8(workItemExtra - 96)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64((workItem + workItemNext) - 80));
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            enterBranchSixth = Boolean(shouldJumpFifth);
                            if (!enterBranchSixth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpSeventh = false;
                            shouldJumpStep12 = false;
                            if (enterBranchSixth || (!shouldJumpSecond)) {
                                shouldJumpStep11 = false;
                                if (!enterBranchSixth) {
                                    Memory.release(Memory.readInt64(workItemExtra - 8));
                                    if (((Memory.readUint8(workItemExtra - 48)) & 1) == 0) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    Memory.release(Memory.readInt64((workItem + workItemNext) - 32));
                                    workItemExtra = workItem + workItemNext;
                                    if (((Memory.readUint8(workItemExtra - 72)) & 1) == 0) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpStep12) {
                                enterBranchStep13 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpSeventh) {
                            enterBranchEighth = true;
                            continue;
                        }
                        break;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.release(Memory.readInt64(workItemExtra - 56));
                    if (((Memory.readUint8(workItemExtra - 96)) & 1) == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.release(Memory.readInt64((workItem + workItemNext) - 80));
                        shouldJumpThird = true;
                    }
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            do {
                if (!enterBranchFourth) {
                    Memory.writeInt64(zombie, 8, target);
                    return result;
                }
                queryResult = TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStep((workItem + workItemNext) - 120);
                result = queryResult;
                workItemNext = workItemNext - 120;
            } while (workItemAlt == workItemNext);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemNext = 0;
        let computedMetricNinth = 0.0;
        let computedMetricTenth = 0, localData = 0, computedMetricSlot11 = 0, localDataNext = 0;
        let computedMetricSlot12 = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 17216961135462248175;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        computedMetricExtra = Memory.readInt64(zombie, 16);
        computedMetricFifth = 17216961135462248175;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricSlot12 < target) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 3) * computedMetricFifth) + target;
                    computedMetricAux = 153722867280912930;
                    computedMetricSixth = Memory.readInt64(zombie);
                    computedMetricEighth = ((workItem - Memory.readInt64(zombie)) >> 3) * computedMetricFifth;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - computedMetricSixth) >> 3) * 17216961135462248175) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricExtra - computedMetricSixth) >> 3) * 17216961135462248175) << 1);
                    computedMetricNext = ((((computedMetricExtra - computedMetricSixth) >> 3) * 17216961135462248175) < (76861433640456465)) ? computedMetric : computedMetricAux;
                    workItemNext = computedMetricNext;
                    if (workItemNext == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemNext > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemNext * 120);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 120);
                        computedMetricExtra = SnowieSpawnInfo.ClassDescriptor;
                        computedMetricFifth = target * 120;
                        computedMetricNinth = 0.0;
                        do {
                            Memory.writeInt64(computedMetricAlt, 8, 0);
                            Memory.writeInt64(computedMetricAlt, 16, 0);
                            Memory.writeInt64(computedMetricAlt, computedMetricExtra);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 72, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 88, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 104, computedMetricNinth);
                            computedMetricAlt = computedMetricAlt + 120;
                            computedMetricFifth = computedMetricFifth - 120;
                        } while (computedMetricFifth != 0);
                        computedMetricAlt = computedMetricAux;
                    }
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    return result;
                    result = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    localDataNext = result;
                    computedMetricTenth = result + (computedMetricEighth * 120);
                    computedMetricSlot11 = result + (workItemNext * 120);
                    computedMetricAlt = result + (computedMetricEighth * 120);
                    computedMetricAux = SnowieSpawnInfo.ClassDescriptor;
                    computedMetricExtra = target * 120;
                    computedMetricFifth = result + (workItemNext * 120);
                    computedMetricSixth = result + (computedMetricEighth * 120);
                    computedMetricSeventh = (result + (computedMetricEighth * 120)) + (target * 120);
                    computedMetricNinth = 0.0;
                    do {
                        Memory.writeInt64(computedMetricSixth, 8, 0);
                        Memory.writeInt64(computedMetricSixth, 16, 0);
                        Memory.writeInt64(computedMetricSixth, computedMetricAux);
                        Memory.writeBlock128(computedMetricSixth + 24, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSixth + 40, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSixth + 56, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSixth + 72, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSixth + 88, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSixth + 104, computedMetricNinth);
                        computedMetricExtra = computedMetricExtra - 120;
                        computedMetricSixth = computedMetricSixth + 120;
                    } while (computedMetricExtra != 0);
                    localData = computedMetricSeventh;
                    computedMetricExtra = Memory.readInt64(zombie);
                    computedMetricSixth = Memory.readInt64(zombie, 8);
                    if (computedMetricSixth != computedMetricExtra) {
                        computedMetricFifth = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64(computedMetricAlt - 120, computedMetricFifth);
                            Memory.writeInt64(computedMetricAlt - 120, computedMetricAux);
                            Memory.writeBlock128(computedMetricAlt - 112, Memory.readBlock128(computedMetricSixth - 112));
                            Memory.writeInt64(computedMetricAlt - 80, Memory.readInt64(computedMetricSixth - 80));
                            Memory.writeBlock128(computedMetricAlt - 96, Memory.readBlock128(computedMetricSixth - 96));
                            Memory.writeInt64(computedMetricSixth - 88, 0);
                            Memory.writeInt64(computedMetricSixth - 80, 0);
                            Memory.writeInt64(computedMetricSixth - 96, 0);
                            Memory.writeInt64(computedMetricAlt - 56, Memory.readInt64(computedMetricSixth - 56));
                            Memory.writeBlock128(computedMetricAlt - 72, Memory.readBlock128(computedMetricSixth - 72));
                            Memory.writeInt64(computedMetricSixth - 64, 0);
                            Memory.writeInt64(computedMetricSixth - 56, 0);
                            Memory.writeInt64(computedMetricSixth - 72, 0);
                            Memory.writeInt64(computedMetricAlt - 32, Memory.readInt64(computedMetricSixth - 32));
                            Memory.writeBlock128(computedMetricAlt - 48, Memory.readBlock128(computedMetricSixth - 48));
                            Memory.writeInt64(computedMetricSixth - 40, 0);
                            Memory.writeInt64(computedMetricSixth - 32, 0);
                            Memory.writeInt64(computedMetricSixth - 48, 0);
                            Memory.writeInt64(computedMetricAlt - 8, Memory.readInt64(computedMetricSixth - 8));
                            Memory.writeBlock128(computedMetricAlt - 24, Memory.readBlock128(computedMetricSixth - 24));
                            Memory.writeInt64(computedMetricSixth - 24, 0);
                            Memory.writeInt64(computedMetricSixth - 16, 0);
                            Memory.writeInt64(computedMetricSixth - 8, 0);
                            computedMetricTenth = computedMetricTenth - 120;
                            computedMetricAlt = computedMetricTenth - 120;
                            computedMetricSixth = computedMetricSixth - 120;
                        } while (computedMetricExtra != computedMetricSixth);
                        computedMetricFifth = computedMetricSlot11;
                        computedMetricSeventh = localData;
                        computedMetricNinth = Memory.readBlock128(zombie);
                    } else {
                        computedMetricNinth = simd_splat_gpr(computedMetricExtra);
                    }
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricSeventh);
                    Memory.writeBlock128(computedMetricTenth, computedMetricNinth);
                    Memory.writeInt64(zombie, 16, computedMetricFifth);
                    computedMetricSlot11 = Memory.readInt64(zombie, 16);
                    Memory.writeFloat64(localDataNext, computedMetricNinth);
                    TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStepFifth(localDataNext, BitUtils.toUint64Bits(computedMetricNinth));
                    result = localDataNext;
                    if (result != 0) {
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    return result;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                NativeRuntime.std_vector_base_common(zombie);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStepFifth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = target;
        workItemFifth = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        enterBranchStep15 = false;
        while (true) {
            if (enterBranchStep15 || (Memory.readInt64(result, 16) != workItem)) {
                if (!enterBranchStep15) {
                    workItemNext = result;
                    workItemAlt = workItem;
                    workItemExtra = SnowieSpawnInfo.ClassDescriptor;
                }
                enterBranchStep15 = false;
                Memory.writeInt64(workItemNext, 16, (workItemFifth - 120));
                Memory.writeInt64(workItemFifth - 120, workItemExtra);
                workItemAux = workItemFifth - 120;
                shouldJumpSecond = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    shouldJumpFifth = false;
                    enterBranchEighth = false;
                    while (true) {
                        enterBranchStep13 = false;
                        while (true) {
                            if (enterBranchStep13 || (enterBranchEighth || (((Memory.readUint8(workItemFifth - 24)) & 1) == 0))) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                    if (!enterBranchStep9) {
                                        if (((Memory.readUint8(workItemFifth - 48)) & 1) != 0) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                }
                                if (enterBranchStep14 || (enterBranchStep9 || (!shouldJumpFifth))) {
                                    if (!enterBranchStep14) {
                                        skipSectionStep10 = Boolean(enterBranchStep9);
                                    }
                                    enterBranchStep13 = false;
                                    if (!skipSectionStep10) {
                                        if (((Memory.readUint8(workItemFifth - 72)) & 1) != 0) break stepGuard;
                                    }
                                    skipSectionStep10 = false;
                                    enterBranchEighth = false;
                                    if (((Memory.readUint8(workItemFifth - 96)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64(workItemFifth - 80));
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            enterBranchSixth = Boolean(shouldJumpFifth);
                            if (!enterBranchSixth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpSeventh = false;
                            shouldJumpStep12 = false;
                            if (enterBranchSixth || (!shouldJumpSecond)) {
                                shouldJumpStep11 = false;
                                if (!enterBranchSixth) {
                                    Memory.release(Memory.readInt64(workItemFifth - 8));
                                    if (((Memory.readUint8(workItemFifth - 48)) & 1) == 0) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    Memory.release(Memory.readInt64(workItemFifth - 32));
                                    if (((Memory.readUint8(workItemFifth - 72)) & 1) == 0) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                            }
                            if (shouldJumpStep12) {
                                enterBranchStep13 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpSeventh) {
                            enterBranchEighth = true;
                            continue;
                        }
                        break;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.release(Memory.readInt64(workItemFifth - 56));
                    if (((Memory.readUint8(workItemFifth - 96)) & 1) == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.release(Memory.readInt64(workItemFifth - 80));
                        shouldJumpThird = true;
                    }
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            do {
                if (!enterBranchFourth) {
                    return result;
                }
                queryResult = TStdVectorManipulator_SnowieSpawnInfo.processTStdVectorManipulator_SnowieSpawnInfoStep(workItemAux);
                result = queryResult;
                workItemFifth = Memory.readInt64(workItemNext, 16);
            } while (workItemFifth == workItemAlt);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_SnowieSpawnInfoStepSixth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
