/**
 * TStdVectorManipulator_SnowieExtraEffects
 * Hierarchy: 21TStdVectorManipulatorI18SnowieExtraEffectsE
 */
"use strict";

export class TStdVectorManipulator_SnowieExtraEffects {
    constructor() {
    }

    getRtClass() {
        return;
    }

    getObjectFlags(target) {
        return Memory.release(target);
    }

    destroy(target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, workItemSlot12 = 0, queryResultSeventh = 0, workItemSlot11 = 0, workItemSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemSlot11;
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
                workItemSixth = 22015436;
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 3123612579), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 3353953467947191203;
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
                        workItemFifth = workItemFifth + 352;
                        computedMetricNext = computedMetricNext + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 5) * workItemSixth) <= computedMetricNext);
                    enterBranchStep23 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep18 = Boolean(shouldJumpStep17);
        if (!enterBranchStep18) {
            workItemSlot12 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            computedMetricNext = Memory.readInt64(workItemExtra, 16);
            workItemSixth = workItemSlot12 - Memory.readInt64(workItemExtra, 16);
            workItemNinth = (workItemSlot12 - Memory.readInt64(workItemExtra, 16)) >> 3;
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
                        workItem = ((1152921504606846975) > ((workItemNext - computedMetricNext) >> 3)) ? ((((workItemNext - computedMetricNext) >> 2) < targetX) ? targetX : ((workItemNext - computedMetricNext) >> 2)) : 2305843009213693951;
                        workItemTenth = workItem;
                        shouldJumpFourth = false;
                        if (workItemTenth != 0) {
                            if ((workItemTenth >> 61) != 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                allocatedBuffer = Memory.allocate(workItemTenth << 3);
                                workItemSeventh = allocatedBuffer;
                            }
                        } else {
                            workItemSeventh = 0;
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
                            Memory.writeInt64((workItemSeventh + (workItemNinth << 3)), workItemFifth);
                        }
                        if (!enterBranchStep13) {
                            workItemEighth = (workItemSeventh + (workItemNinth << 3)) + 8;
                        }
                        if (!enterBranchStep13) {
                            workItemNinth = workItemSeventh + (workItemTenth << 3);
                        }
                        if (!enterBranchStep13) {
                            if (workItemSixth >= 1) {
                                Memory.copy(workItemSeventh, computedMetricNext, workItemSixth);
                            }
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 16, workItemSeventh);
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 24, workItemEighth);
                        }
                        if (!enterBranchStep13) {
                            Memory.writeInt64(workItemExtra, 32, workItemNinth);
                        }
                        if (!enterBranchStep13) {
                            workItemSixth = 22015436;
                        }
                        if (!enterBranchStep13) {
                            if (computedMetricNext != 0) {
                                Memory.release(computedMetricNext);
                            }
                        }
                    }
                    if (!enterBranchStep13) {
                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(workItemSixth + 56);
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
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 3353953467947191203);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            workItemFifth = Memory.readInt64(target, 8);
                            if ((targetX - (((workItemFifth - workItemNext) >> 5) * 3353953467947191203)) > 0) {
                                TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStepFourth(target);
                            } else if ((workItemSlot13 & 2) == 0) {
                                computedMetricNext = workItemNext + (targetX * 352);
                                if (workItemFifth != computedMetricNext) {
                                    do {
                                        TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStepFifth(workItemFifth - 352);
                                        workItemFifth = workItemFifth - 352;
                                    } while (computedMetricNext != workItemFifth);
                                }
                                Memory.writeInt64(target, 8, computedMetricNext);
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 3353953467947191203;
                        }
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 5) * workItemSixth) <= computedMetricNext) {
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
            workItemFifth = workItemFifth + 352;
            computedMetricNext = computedMetricNext + 1;
            if (workItemExtra == computedMetricNext) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 3123612579;
    }

    static processTStdVectorManipulator_SnowieExtraEffectsStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStepTertiary(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_SnowieExtraEffectsStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_SnowieExtraEffectsStepTertiary(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

    static processTStdVectorManipulator_SnowieExtraEffectsStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, workItemNext = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricSeventh = 0;
        let computedMetricEighth = 0.0;
        let computedMetricNinth = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 5) * 3353953467947191203;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        workItemAlt = Memory.readInt64(zombie, 16);
        computedMetricExtra = 3353953467947191203;
        workItemSixth = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricNinth < workItemSixth) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 5) * computedMetricExtra) + target;
                    computedMetricAux = 52405522936674862;
                    computedMetricFifth = Memory.readInt64(zombie);
                    computedMetricSeventh = ((workItem - Memory.readInt64(zombie)) >> 5) * computedMetricExtra;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((workItemAlt - computedMetricFifth) >> 5) * 3353953467947191203) << 1) < computedMetricAlt) ? computedMetricAlt : ((((workItemAlt - computedMetricFifth) >> 5) * 3353953467947191203) << 1);
                    computedMetricNext = ((((workItemAlt - computedMetricFifth) >> 5) * 3353953467947191203) < (26202761468337431)) ? computedMetric : computedMetricAux;
                    workItemSeventh = computedMetricNext;
                    if (workItemSeventh == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemSeventh > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemSeventh * 352);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        workItemNext = computedMetricAlt;
                        computedMetricAlt = computedMetricAlt + (target * 352);
                        computedMetricAux = workItemNext + 256;
                        workItemAlt = SnowieExtraEffects.ClassDescriptor;
                        computedMetricExtra = target * 352;
                        computedMetricFifth = SnowieRestrictionList.ClassDescriptor;
                        computedMetricEighth = 0.0;
                        do {
                            Memory.writeBlock128(computedMetricAux - 24, computedMetricEighth);
                            Memory.writeInt64(computedMetricAux - 16, 0);
                            Memory.writeInt64(computedMetricAux - 8, 0);
                            Memory.writeBlock128(computedMetricAux - 40, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 248, computedMetricEighth);
                            Memory.writeInt64(computedMetricAux - 256, workItemAlt);
                            Memory.writeBlock128(computedMetricAux - 232, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 216, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 200, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 184, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 168, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 152, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 136, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 120, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 104, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 88, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 72, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux - 56, computedMetricEighth);
                            Memory.writeInt64(computedMetricAux - 24, computedMetricFifth);
                            Memory.writeBlock128(computedMetricAux + 64, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux + 80, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux + 32, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux + 48, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAux + 16, computedMetricEighth);
                            computedMetricAux = computedMetricAux + 352;
                            computedMetricExtra = computedMetricExtra - 352;
                        } while (computedMetricExtra != 0);
                    }
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    return result;
                    result = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    computedMetricAlt = (result + (computedMetricSeventh * 352)) + (target * 352);
                    computedMetricAux = result + (computedMetricSeventh * 352);
                    workItemAlt = SnowieExtraEffects.ClassDescriptor;
                    computedMetricExtra = SnowieRestrictionList.ClassDescriptor;
                    computedMetricFifth = target * 352;
                    computedMetricSixth = (result + (computedMetricSeventh * 352)) + 256;
                    computedMetricEighth = 0.0;
                    do {
                        Memory.writeBlock128(computedMetricSixth - 24, computedMetricEighth);
                        Memory.writeInt64(computedMetricSixth - 16, 0);
                        Memory.writeInt64(computedMetricSixth - 8, 0);
                        Memory.writeBlock128(computedMetricSixth - 40, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 248, computedMetricEighth);
                        Memory.writeInt64(computedMetricSixth - 256, workItemAlt);
                        Memory.writeBlock128(computedMetricSixth - 232, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 216, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 200, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 184, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 168, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 152, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 136, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 120, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 104, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 88, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 72, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth - 56, computedMetricEighth);
                        Memory.writeInt64(computedMetricSixth - 24, computedMetricExtra);
                        Memory.writeBlock128(computedMetricSixth + 64, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 80, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 32, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 48, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 16, computedMetricEighth);
                        computedMetricFifth = computedMetricFifth - 352;
                        computedMetricSixth = computedMetricSixth + 352;
                    } while (computedMetricFifth != 0);
                    computedMetricFifth = result + (workItemSeventh * 352);
                    computedMetricSixth = Memory.readInt64(zombie, 8);
                    workItemSixth = Memory.readInt64(zombie);
                    if (computedMetricSixth != workItemSixth) {
                        workItemAux = 0;
                        workItemExtra = workItemSixth - computedMetricSixth;
                        workItemFifth = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64(((computedMetricAux + workItemAux) - 352), workItemFifth);
                            Memory.writeBlock128(((computedMetricAux + workItemAux) - 344), Memory.readBlock128((computedMetricSixth + workItemAux) - 344));
                            Memory.writeInt64(((computedMetricAux + workItemAux) - 352), workItemAlt);
                            Memory.writeInt64(((computedMetricAux + workItemAux) - 328) + 16, Memory.readInt64(((computedMetricSixth + workItemAux) - 328) + 16));
                            Memory.writeBlock128(((computedMetricAux + workItemAux) - 328), Memory.readBlock128((computedMetricSixth + workItemAux) - 328));
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 328) + 8, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 328) + 16, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 328), 0);
                            Memory.writeInt64(((computedMetricAux + workItemAux) - 304) + 16, Memory.readInt64(((computedMetricSixth + workItemAux) - 304) + 16));
                            Memory.writeBlock128(((computedMetricAux + workItemAux) - 304), Memory.readBlock128((computedMetricSixth + workItemAux) - 304));
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 304) + 8, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 304) + 16, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 304), 0);
                            Memory.writeInt64(((computedMetricAux + workItemAux) - 280) + 16, Memory.readInt64(((computedMetricSixth + workItemAux) - 280) + 16));
                            Memory.writeBlock128(((computedMetricAux + workItemAux) - 280), Memory.readBlock128((computedMetricSixth + workItemAux) - 280));
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 280) + 8, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 280) + 16, 0);
                            Memory.writeInt64(((computedMetricSixth + workItemAux) - 280), 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 240, Memory.readInt64((computedMetricSixth + workItemAux) - 240));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 256, Memory.readBlock128((computedMetricSixth + workItemAux) - 256));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 256, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 248, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 240, 0);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 232, Memory.readBlock128((computedMetricSixth + workItemAux) - 232));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 216, Memory.readInt64((computedMetricSixth + workItemAux) - 216));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 232, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 224, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 216, 0);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 208, Memory.readBlock128((computedMetricSixth + workItemAux) - 208));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 192, Memory.readInt64((computedMetricSixth + workItemAux) - 192));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 208, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 200, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 192, 0);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 184, Memory.readBlock128((computedMetricSixth + workItemAux) - 184));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 168, Memory.readInt64((computedMetricSixth + workItemAux) - 168));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 184, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 176, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 168, 0);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 160, Memory.readBlock128((computedMetricSixth + workItemAux) - 160));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 144, Memory.readInt64((computedMetricSixth + workItemAux) - 144));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 160, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 152, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 144, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 120, workItemFifth);
                            Memory.writeInt32((computedMetricAux + workItemAux) - 128, (Memory.readInt32((computedMetricSixth + workItemAux) - 128)));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 136, Memory.readInt64((computedMetricSixth + workItemAux) - 136));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 120, computedMetricExtra);
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 112, Memory.readBlock128((computedMetricSixth + workItemAux) - 112));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 80, Memory.readInt64((computedMetricSixth + workItemAux) - 80));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 96, Memory.readBlock128((computedMetricSixth + workItemAux) - 96));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 88, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 80, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 96, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 56, Memory.readInt64((computedMetricSixth + workItemAux) - 56));
                            Memory.writeBlock128((computedMetricAux + workItemAux) - 72, Memory.readBlock128((computedMetricSixth + workItemAux) - 72));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 64, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 56, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 72, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 48, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 40, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 32, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 48, Memory.readInt64((computedMetricSixth + workItemAux) - 48));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 40, Memory.readInt64((computedMetricSixth + workItemAux) - 40));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 32, Memory.readInt64((computedMetricSixth + workItemAux) - 32));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 48, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 40, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 32, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 24, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 16, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 8, 0);
                            Memory.writeInt64((computedMetricAux + workItemAux) - 24, Memory.readInt64((computedMetricSixth + workItemAux) - 24));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 16, Memory.readInt64((computedMetricSixth + workItemAux) - 16));
                            Memory.writeInt64((computedMetricAux + workItemAux) - 8, Memory.readInt64((computedMetricSixth + workItemAux) - 8));
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 24, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 16, 0);
                            Memory.writeInt64((computedMetricSixth + workItemAux) - 8, 0);
                            result = computedMetricSixth + workItemAux;
                            workItemAux = workItemAux - 352;
                        } while (workItemExtra != workItemAux);
                        Memory.writeInt64(zombie, (computedMetricAux + workItemAux));
                        Memory.writeInt64(zombie, 8, computedMetricAlt);
                        Memory.writeInt64(zombie, 16, computedMetricFifth);
                        workItemSixth = Memory.readInt64(zombie);
                        workItemSeventh = Memory.readInt64(zombie, 8);
                        if (workItemSeventh != workItemSixth) {
                            do {
                                queryResult = TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStepFifth(workItemSeventh - 352);
                                result = queryResult;
                                workItemSeventh = workItemSeventh - 352;
                            } while (workItemSixth != workItemSeventh);
                        }
                        if (workItemSixth == 0) return result;
                        return Memory.release(workItemSixth);
                    }
                    Memory.writeInt64(zombie, computedMetricAux);
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    Memory.writeInt64(zombie, 16, computedMetricFifth);
                    if (workItemSixth != 0) return Memory.release(workItemSixth);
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

    static processTStdVectorManipulator_SnowieExtraEffectsStepFifth(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, shouldJumpStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0;
        Memory.writeInt64(zombie, SnowieExtraEffects.ClassDescriptor);
        computedMetricAlt = zombie.zombieRuntimeFlags;
        shouldJumpFifth = false;
        enterBranchStep87 = false;
        while (true) {
            enterBranchStep92 = false;
            while (true) {
                if (enterBranchStep92 || (enterBranchStep87 || (computedMetricAlt != 0))) {
                    enterBranchStep93 = Boolean(enterBranchStep92);
                    if (!enterBranchStep93) {
                        enterBranchStep88 = Boolean(enterBranchStep87);
                        if (!enterBranchStep88) {
                            computedMetricNext = zombie.activeStateId;
                        }
                        if (!enterBranchStep88) {
                            shouldJumpFourth = false;
                        }
                    }
                    if (enterBranchStep93 || (!enterBranchStep88)) {
                        enterBranchStep94 = Boolean(enterBranchStep93);
                        if (enterBranchStep94 || (computedMetricNext != computedMetricAlt)) {
                            if (!enterBranchStep94) {
                                workItem = computedMetricNext;
                            }
                            enterBranchStep92 = false;
                            workItem = workItem - 24;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                Memory.release(Memory.readInt64(computedMetricNext - 8));
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (!enterBranchStep88) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (enterBranchStep88 || (!shouldJumpFifth)) {
                        if (!enterBranchStep88) {
                            computedMetric = computedMetricAlt;
                        }
                        enterBranchStep87 = false;
                        Memory.writeInt64(zombie, 336, computedMetricAlt);
                        Memory.release(computedMetric);
                    }
                }
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    Memory.writeInt64((zombie + 232), SnowieRestrictionList.ClassDescriptor);
                }
                if (!skipSectionSixth) {
                    computedMetricAlt = zombie + 232;
                }
                if (!skipSectionSixth) {
                    workItem = Memory.readInt64((zombie + 232) + 72);
                }
                if (!skipSectionSixth) {
                    shouldJumpSecond = false;
                }
                enterBranchStep75 = false;
                enterBranchStep78 = false;
                shouldJumpStep86 = false;
                shouldJumpStep91 = false;
                while (true) {
                    shouldJumpStep85 = false;
                    shouldJumpStep90 = false;
                    while (enterBranchStep78 || true) {
                        enterBranchStep79 = Boolean(enterBranchStep78);
                        if (enterBranchStep79 || (enterBranchStep75 || (!skipSectionSixth))) {
                            enterBranchStep80 = Boolean(enterBranchStep79);
                            if (!enterBranchStep80) {
                                enterBranchStep76 = Boolean(enterBranchStep75);
                            }
                            if (enterBranchStep80 || (enterBranchStep76 || (computedMetricAlt.maxBaseHealth != 0))) {
                                enterBranchStep81 = Boolean(enterBranchStep80);
                                if (!enterBranchStep81) {
                                    enterBranchStep77 = Boolean(enterBranchStep76);
                                    if (!enterBranchStep77) {
                                        computedMetricNext = zombie.animRigRef;
                                    }
                                    if (!enterBranchStep77) {
                                        shouldJumpFirst = false;
                                    }
                                }
                                if (enterBranchStep81 || (!enterBranchStep77)) {
                                    enterBranchStep82 = Boolean(enterBranchStep81);
                                    if (enterBranchStep82 || (computedMetricNext != workItem)) {
                                        if (!enterBranchStep82) {
                                            workItemNext = computedMetricNext;
                                        }
                                        enterBranchStep78 = false;
                                        workItemNext = workItemNext - 24;
                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                        if (!shouldJumpFirst) {
                                            Memory.release(Memory.readInt64(computedMetricNext - 8));
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep77) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep77 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep77) {
                                        computedMetric = workItem;
                                    }
                                    enterBranchStep75 = false;
                                    Memory.writeInt64(zombie, 312, workItem);
                                    Memory.release(computedMetric);
                                }
                            }
                        }
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                stepGuard: {
                                    shouldJumpSeventh = false;
                                    shouldJumpStep9 = false;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep13 = false;
                                    shouldJumpStep15 = false;
                                    shouldJumpStep17 = false;
                                    enterBranchStep18 = false;
                                    while (true) {
                                        enterBranchStep27 = false;
                                        while (true) {
                                            enterBranchStep36 = false;
                                            while (true) {
                                                enterBranchStep45 = false;
                                                while (true) {
                                                    enterBranchStep54 = false;
                                                    while (true) {
                                                        enterBranchStep63 = false;
                                                        while (true) {
                                                            enterBranchStep72 = false;
                                                            while (true) {
                                                                if (enterBranchStep72 || (enterBranchStep63 || (enterBranchStep54 || (enterBranchStep45 || (enterBranchStep36 || (enterBranchStep27 || (enterBranchStep18 || (((zombie.currentHealth) & 1) == 0)))))))) {
                                                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                                                    if (!enterBranchStep73) {
                                                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                                                        if (!enterBranchStep64) {
                                                                            enterBranchStep55 = Boolean(enterBranchStep54);
                                                                            if (!enterBranchStep55) {
                                                                                enterBranchStep46 = Boolean(enterBranchStep45);
                                                                                if (!enterBranchStep46) {
                                                                                    enterBranchStep37 = Boolean(enterBranchStep36);
                                                                                    if (!enterBranchStep37) {
                                                                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                                                                        if (!enterBranchStep28) {
                                                                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                                                                            if (!enterBranchStep19) {
                                                                                                if (((Memory.readUint8(zombie, 256)) & 1) != 0) {
                                                                                                    shouldJumpStep17 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep73 || (enterBranchStep64 || (enterBranchStep55 || (enterBranchStep46 || (enterBranchStep37 || (enterBranchStep28 || (enterBranchStep19 || (!shouldJumpStep17)))))))) {
                                                                        if (!enterBranchStep73) {
                                                                            enterBranchStep65 = Boolean(enterBranchStep64);
                                                                            if (!enterBranchStep65) {
                                                                                enterBranchStep56 = Boolean(enterBranchStep55);
                                                                            }
                                                                            if (!enterBranchStep65) {
                                                                                if (!enterBranchStep56) {
                                                                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep65) {
                                                                                if (!enterBranchStep56) {
                                                                                    if (!enterBranchStep47) {
                                                                                        enterBranchStep38 = Boolean(enterBranchStep37);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep65) {
                                                                                if (!enterBranchStep56) {
                                                                                    if (!enterBranchStep47) {
                                                                                        if (!enterBranchStep38) {
                                                                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep65) {
                                                                                if (!enterBranchStep56) {
                                                                                    if (!enterBranchStep47) {
                                                                                        if (!enterBranchStep38) {
                                                                                            if (!enterBranchStep29) {
                                                                                                enterBranchStep20 = Boolean(enterBranchStep19);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        enterBranchStep72 = false;
                                                                        if (!enterBranchStep65) {
                                                                            if (!enterBranchStep56) {
                                                                                if (!enterBranchStep47) {
                                                                                    if (!enterBranchStep38) {
                                                                                        if (!enterBranchStep29) {
                                                                                            if (!enterBranchStep20) {
                                                                                                TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(computedMetricAlt);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!enterBranchStep65) {
                                                                            if (!enterBranchStep56) {
                                                                                if (!enterBranchStep47) {
                                                                                    if (!enterBranchStep38) {
                                                                                        if (!enterBranchStep29) {
                                                                                            if (!enterBranchStep20) {
                                                                                                if (((Memory.readUint8(zombie, 192)) & 1) != 0) {
                                                                                                    shouldJumpStep15 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep65 || (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep38 || (enterBranchStep29 || (enterBranchStep20 || (!shouldJumpStep15))))))) {
                                                                            if (!enterBranchStep65) {
                                                                                enterBranchStep57 = Boolean(enterBranchStep56);
                                                                                if (!enterBranchStep57) {
                                                                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                                                                }
                                                                                if (!enterBranchStep57) {
                                                                                    if (!enterBranchStep48) {
                                                                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep57) {
                                                                                    if (!enterBranchStep48) {
                                                                                        if (!enterBranchStep39) {
                                                                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!enterBranchStep57) {
                                                                                    if (!enterBranchStep48) {
                                                                                        if (!enterBranchStep39) {
                                                                                            if (!enterBranchStep30) {
                                                                                                enterBranchStep21 = Boolean(enterBranchStep20);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            enterBranchStep63 = false;
                                                                            if (!enterBranchStep57) {
                                                                                if (!enterBranchStep48) {
                                                                                    if (!enterBranchStep39) {
                                                                                        if (!enterBranchStep30) {
                                                                                            if (!enterBranchStep21) {
                                                                                                if (((Memory.readUint8(zombie, 168)) & 1) != 0) {
                                                                                                    shouldJumpStep13 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep57 || (enterBranchStep48 || (enterBranchStep39 || (enterBranchStep30 || (enterBranchStep21 || (!shouldJumpStep13)))))) {
                                                                                if (!enterBranchStep57) {
                                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                                    if (!enterBranchStep49) {
                                                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                    }
                                                                                    if (!enterBranchStep49) {
                                                                                        if (!enterBranchStep40) {
                                                                                            enterBranchStep31 = Boolean(enterBranchStep30);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep49) {
                                                                                        if (!enterBranchStep40) {
                                                                                            if (!enterBranchStep31) {
                                                                                                enterBranchStep22 = Boolean(enterBranchStep21);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep54 = false;
                                                                                if (!enterBranchStep49) {
                                                                                    if (!enterBranchStep40) {
                                                                                        if (!enterBranchStep31) {
                                                                                            if (!enterBranchStep22) {
                                                                                                if (((Memory.readUint8(zombie, 144)) & 1) != 0) {
                                                                                                    shouldJumpStep11 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep49 || (enterBranchStep40 || (enterBranchStep31 || (enterBranchStep22 || (!shouldJumpStep11))))) {
                                                                                    if (!enterBranchStep49) {
                                                                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                                                                        if (!enterBranchStep41) {
                                                                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                                                                        }
                                                                                        if (!enterBranchStep41) {
                                                                                            if (!enterBranchStep32) {
                                                                                                enterBranchStep23 = Boolean(enterBranchStep22);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    enterBranchStep45 = false;
                                                                                    if (!enterBranchStep41) {
                                                                                        if (!enterBranchStep32) {
                                                                                            if (!enterBranchStep23) {
                                                                                                if (((Memory.readUint8(zombie, 120)) & 1) != 0) {
                                                                                                    shouldJumpStep9 = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep41 || (enterBranchStep32 || (enterBranchStep23 || (!shouldJumpStep9)))) {
                                                                                        if (!enterBranchStep41) {
                                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                                            if (!enterBranchStep33) {
                                                                                                enterBranchStep24 = Boolean(enterBranchStep23);
                                                                                            }
                                                                                        }
                                                                                        enterBranchStep36 = false;
                                                                                        if (!enterBranchStep33) {
                                                                                            if (!enterBranchStep24) {
                                                                                                if (((zombie.facingDirection) & 1) != 0) {
                                                                                                    shouldJumpSeventh = true;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep33 || (enterBranchStep24 || (!shouldJumpSeventh))) {
                                                                                            if (!enterBranchStep33) {
                                                                                                skipSectionStep25 = Boolean(enterBranchStep24);
                                                                                            }
                                                                                            enterBranchStep27 = false;
                                                                                            if (!skipSectionStep25) {
                                                                                                if (((zombie.maxBaseHealth) & 1) != 0) break stepGuard;
                                                                                            }
                                                                                            skipSectionStep25 = false;
                                                                                            enterBranchStep18 = false;
                                                                                            if (((zombie.prevPositionX) & 1) != 0) {
                                                                                                Memory.release(zombie.velocityZ);
                                                                                                if (((zombie.positionX) & 1) != 0) {
                                                                                                    Memory.release(zombie.gridCol);
                                                                                                    return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                                                                                                }
                                                                                                return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                                                                                            }
                                                                                            if (((zombie.positionX) & 1) != 0) {
                                                                                                Memory.release(zombie.gridCol);
                                                                                            }
                                                                                            return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep71 = false;
                                                                if (!shouldJumpStep17) {
                                                                    skipSectionStep16 = Boolean(shouldJumpStep15);
                                                                    if (!skipSectionStep16) {
                                                                        skipSectionStep14 = Boolean(shouldJumpStep13);
                                                                    }
                                                                    if (!skipSectionStep16) {
                                                                        if (!skipSectionStep14) {
                                                                            skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep16) {
                                                                        if (!skipSectionStep14) {
                                                                            if (!skipSectionStep12) {
                                                                                skipSectionStep10 = Boolean(shouldJumpStep9);
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep16) {
                                                                        if (!skipSectionStep14) {
                                                                            if (!skipSectionStep12) {
                                                                                if (!skipSectionStep10) {
                                                                                    skipSectionEighth = Boolean(shouldJumpSeventh);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep16) {
                                                                        if (!skipSectionStep14) {
                                                                            if (!skipSectionStep12) {
                                                                                if (!skipSectionStep10) {
                                                                                    if (!skipSectionEighth) {
                                                                                        Memory.release(zombie.gridItemPropsRef);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep70 = false;
                                                                    if (!skipSectionStep16) {
                                                                        shouldJumpStep69 = false;
                                                                        if (!skipSectionStep14) {
                                                                            shouldJumpStep68 = false;
                                                                            if (!skipSectionStep12) {
                                                                                shouldJumpStep67 = false;
                                                                                if (!skipSectionStep10) {
                                                                                    shouldJumpStep66 = false;
                                                                                    if (!skipSectionEighth) {
                                                                                        if (((Memory.readUint8(zombie, 256)) & 1) == 0) {
                                                                                            shouldJumpStep66 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep66) {
                                                                                        shouldJumpStep67 = true;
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
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep70) {
                                                                        shouldJumpStep71 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep71) {
                                                                    enterBranchStep72 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            if (!skipSectionStep16) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionEighth) {
                                                                                Memory.release(zombie.gridItemTypeRef);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep16) {
                                                                if (!skipSectionStep14) {
                                                                    if (!skipSectionStep12) {
                                                                        if (!skipSectionStep10) {
                                                                            if (!skipSectionEighth) {
                                                                                TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(computedMetricAlt);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep62 = false;
                                                            if (!skipSectionStep16) {
                                                                shouldJumpStep61 = false;
                                                                if (!skipSectionStep14) {
                                                                    shouldJumpStep60 = false;
                                                                    if (!skipSectionStep12) {
                                                                        shouldJumpStep59 = false;
                                                                        if (!skipSectionStep10) {
                                                                            shouldJumpStep58 = false;
                                                                            if (!skipSectionEighth) {
                                                                                if (((Memory.readUint8(zombie, 192)) & 1) == 0) {
                                                                                    shouldJumpStep58 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep58) {
                                                                                shouldJumpStep59 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep59) {
                                                                            shouldJumpStep60 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep60) {
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep61) {
                                                                    shouldJumpStep62 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep62) {
                                                                enterBranchStep63 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        skipSectionStep16 = false;
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        Memory.release(Memory.readInt64(zombie, 208));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep53 = false;
                                                        if (!skipSectionStep14) {
                                                            shouldJumpStep52 = false;
                                                            if (!skipSectionStep12) {
                                                                shouldJumpStep51 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep50 = false;
                                                                    if (!skipSectionEighth) {
                                                                        if (((Memory.readUint8(zombie, 168)) & 1) == 0) {
                                                                            shouldJumpStep50 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep50) {
                                                                        shouldJumpStep51 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep51) {
                                                                    shouldJumpStep52 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep52) {
                                                                shouldJumpStep53 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep53) {
                                                            enterBranchStep54 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    skipSectionStep14 = false;
                                                    if (!skipSectionStep12) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionEighth) {
                                                                Memory.release(Memory.readInt64(zombie, 184));
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep44 = false;
                                                    if (!skipSectionStep12) {
                                                        shouldJumpStep43 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep42 = false;
                                                            if (!skipSectionEighth) {
                                                                if (((Memory.readUint8(zombie, 144)) & 1) == 0) {
                                                                    shouldJumpStep42 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep42) {
                                                                shouldJumpStep43 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep43) {
                                                            shouldJumpStep44 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep44) {
                                                        enterBranchStep45 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                skipSectionStep12 = false;
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionEighth) {
                                                        Memory.release(Memory.readInt64(zombie, 160));
                                                    }
                                                }
                                                shouldJumpStep35 = false;
                                                if (!skipSectionStep10) {
                                                    shouldJumpStep34 = false;
                                                    if (!skipSectionEighth) {
                                                        if (((Memory.readUint8(zombie, 120)) & 1) == 0) {
                                                            shouldJumpStep34 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep34) {
                                                        shouldJumpStep35 = true;
                                                    }
                                                }
                                                if (shouldJumpStep35) {
                                                    enterBranchStep36 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            skipSectionStep10 = false;
                                            if (!skipSectionEighth) {
                                                Memory.release(Memory.readInt64(zombie, 136));
                                            }
                                            shouldJumpStep26 = false;
                                            if (!skipSectionEighth) {
                                                if (((zombie.facingDirection) & 1) == 0) {
                                                    shouldJumpStep26 = true;
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                enterBranchStep27 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        skipSectionEighth = false;
                                        Memory.release(Memory.readInt64(zombie, 112));
                                        if (((zombie.maxBaseHealth) & 1) == 0) {
                                            enterBranchStep18 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                Memory.release(zombie.renderScale);
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                if (((zombie.prevPositionX) & 1) == 0) {
                                    if (((zombie.positionX) & 1) != 0) {
                                        Memory.release(zombie.gridCol);
                                    }
                                    return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                                }
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                Memory.release(zombie.velocityZ);
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                if (((zombie.positionX) & 1) != 0) {
                                    Memory.release(zombie.gridCol);
                                    return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                                }
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                return TStdVectorManipulator_SnowieExtraEffects.processTStdVectorManipulator_SnowieExtraEffectsStep(zombie);
                            }
                        }
                        skipSectionSixth = false;
                        if (!skipSectionThird) {
                            computedMetricNext = workItem;
                        }
                        shouldJumpStep84 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep83 = false;
                            if (computedMetricAlt == computedMetricNext) {
                                computedMetric = zombie.zombieRuntimeFlags;
                                shouldJumpStep83 = true;
                            }
                            if (shouldJumpStep83) {
                                shouldJumpStep84 = true;
                            }
                        }
                        if (shouldJumpStep84) {
                            shouldJumpStep85 = true;
                            break;
                        }
                        shouldJumpStep89 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep89 = true;
                        }
                        if (shouldJumpStep89) {
                            shouldJumpStep90 = true;
                            break;
                        }
                        skipSectionThird = false;
                        computedMetricNext = workItemNext;
                        shouldJumpStep74 = false;
                        if (workItem == computedMetricNext) {
                            computedMetric = zombie.hasCustomAnimRig;
                            shouldJumpStep74 = true;
                        }
                        if (shouldJumpStep74) {
                            enterBranchStep75 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep90) {
                        shouldJumpStep91 = true;
                        break;
                    }
                    if (shouldJumpStep85) {
                        shouldJumpStep86 = true;
                        break;
                    }
                    enterBranchStep78 = true; continue;
                    break;
                }
                if (shouldJumpStep91) {
                    enterBranchStep92 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep86) {
                enterBranchStep87 = true;
                continue;
            }
            break;
        }
    }

}
