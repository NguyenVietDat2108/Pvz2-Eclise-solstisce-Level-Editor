/**
 * TStdVectorManipulator_VariantList
 * Hierarchy: 21TStdVectorManipulatorI11VariantListE
 */
"use strict";

export class TStdVectorManipulator_VariantList {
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 954437177), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 10248191152060862009;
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
                        workItemFifth = workItemFifth + 72;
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
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 10248191152060862009);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            if ((targetX - (((Memory.readInt64(target, 8) - workItemNext) >> 3) * 10248191152060862009)) > 0) {
                                TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStepTertiary(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStepFourth(target, (workItemNext + (targetX * 72)));
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 10248191152060862009;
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
            workItemFifth = workItemFifth + 72;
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
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 954437177;
    }

    static processTStdVectorManipulator_VariantListStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStepSixth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_VariantListStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_VariantListStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemNext = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAlt = 0;
        let computedMetricEighth = 0.0;
        let computedMetricNinth = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0;
        let computedMetricSlot11 = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 10248191152060862009;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        computedMetricExtra = Memory.readInt64(zombie, 16);
        workItemNext = 10248191152060862009;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricSlot11 < target) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 3) * workItemNext) + target;
                    computedMetricAux = 256204778801521550;
                    computedMetricFifth = Memory.readInt64(zombie);
                    computedMetricSeventh = ((workItem - Memory.readInt64(zombie)) >> 3) * workItemNext;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - computedMetricFifth) >> 3) * 10248191152060862009) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricExtra - computedMetricFifth) >> 3) * 10248191152060862009) << 1);
                    computedMetricNext = ((((computedMetricExtra - computedMetricFifth) >> 3) * 10248191152060862009) < (128102389400760775)) ? computedMetric : computedMetricAux;
                    workItemAlt = computedMetricNext;
                    if (workItemAlt == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemAlt > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 3)) << 3);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 72);
                        computedMetricExtra = VariantList.ClassDescriptor;
                        workItemNext = (target + (target << 3)) << 3;
                        computedMetricEighth = 0.0;
                        do {
                            Memory.writeInt64(computedMetricAlt, 8, 0);
                            Memory.writeInt64(computedMetricAlt, 16, 0);
                            Memory.writeInt64(computedMetricAlt, computedMetricExtra);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricEighth);
                            computedMetricAlt = computedMetricAlt + 72;
                            workItemNext = workItemNext - 72;
                        } while (workItemNext != 0);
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
                    computedMetricNinth = result + (computedMetricSeventh * 72);
                    computedMetricTenth = result + (workItemAlt * 72);
                    computedMetricAlt = result + (computedMetricSeventh * 72);
                    computedMetricAux = VariantList.ClassDescriptor;
                    computedMetricExtra = result + (workItemAlt * 72);
                    workItemNext = (target + (target << 3)) << 3;
                    computedMetricFifth = (result + (computedMetricSeventh * 72)) + ((target + (target << 3)) << 3);
                    computedMetricSixth = result + (computedMetricSeventh * 72);
                    computedMetricEighth = 0.0;
                    do {
                        Memory.writeInt64(computedMetricSixth, 8, 0);
                        Memory.writeInt64(computedMetricSixth, 16, 0);
                        Memory.writeInt64(computedMetricSixth, computedMetricAux);
                        Memory.writeBlock128(computedMetricSixth + 24, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 40, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 56, computedMetricEighth);
                        workItemNext = workItemNext - 72;
                        computedMetricSixth = computedMetricSixth + 72;
                    } while (workItemNext != 0);
                    localData = computedMetricFifth;
                    workItemNext = Memory.readInt64(zombie);
                    computedMetricSixth = Memory.readInt64(zombie, 8);
                    if (computedMetricSixth != workItemNext) {
                        computedMetricExtra = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64(computedMetricAlt - 72, computedMetricExtra);
                            Memory.writeInt64(computedMetricAlt - 72, computedMetricAux);
                            Memory.writeBlock128(computedMetricAlt - 64, Memory.readBlock128(computedMetricSixth - 64));
                            Memory.writeInt64(computedMetricAlt - 32, Memory.readInt64(computedMetricSixth - 32));
                            Memory.writeBlock128(computedMetricAlt - 48, Memory.readBlock128(computedMetricSixth - 48));
                            Memory.writeInt64(computedMetricSixth - 40, 0);
                            Memory.writeInt64(computedMetricSixth - 32, 0);
                            Memory.writeInt64(computedMetricSixth - 48, 0);
                            Memory.writeInt64(computedMetricAlt - 24, 0);
                            Memory.writeInt64(computedMetricAlt - 16, 0);
                            Memory.writeInt64(computedMetricAlt - 8, 0);
                            Memory.writeInt64(computedMetricAlt - 24, Memory.readInt64(computedMetricSixth - 24));
                            Memory.writeInt64(computedMetricAlt - 16, Memory.readInt64(computedMetricSixth - 16));
                            Memory.writeInt64(computedMetricAlt - 8, Memory.readInt64(computedMetricSixth - 8));
                            Memory.writeInt64(computedMetricSixth - 24, 0);
                            Memory.writeInt64(computedMetricSixth - 16, 0);
                            Memory.writeInt64(computedMetricSixth - 8, 0);
                            computedMetricNinth = computedMetricNinth - 72;
                            computedMetricAlt = computedMetricNinth - 72;
                            computedMetricSixth = computedMetricSixth - 72;
                        } while (workItemNext != computedMetricSixth);
                        computedMetricExtra = computedMetricTenth;
                        computedMetricFifth = localData;
                        computedMetricEighth = Memory.readBlock128(zombie);
                    } else {
                        computedMetricEighth = simd_splat_gpr(workItemNext);
                    }
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricFifth);
                    Memory.writeBlock128(computedMetricNinth, computedMetricEighth);
                    Memory.writeInt64(zombie, 16, computedMetricExtra);
                    computedMetricTenth = Memory.readInt64(zombie, 16);
                    Memory.writeFloat64(localDataNext, computedMetricEighth);
                    TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStepFifth(localDataNext, BitUtils.toUint64Bits(computedMetricEighth));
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

    static processTStdVectorManipulator_VariantListStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie, 8);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchStep10 = false;
        enterBranchStep13 = false;
        while (true) {
            while (enterBranchStep13 || true) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                enterBranchStep19 = false;
                while (true) {
                    if (enterBranchStep19 || (enterBranchStep14 || (enterBranchStep10 || (Memory.readInt64(result, 8) != target)))) {
                        if (!enterBranchStep19) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemNext = workItemExtra;
                                }
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemAlt = VariantList.ClassDescriptor;
                                }
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemAux = RandomTypeList.ClassDescriptor;
                                }
                            }
                        }
                        enterBranchStep19 = false;
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                Memory.writeInt64((workItemNext - 72), workItemAlt);
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                workItem = workItemNext;
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                workItemNext = workItemNext - 72;
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                workItemFifth = Memory.readInt64((workItem - 72) + 48);
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (enterBranchStep15 || (enterBranchStep11 || (workItemNext.prevPositionX != 0))) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    workItemSeventh = Memory.readInt64(workItemExtra - 16);
                                }
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                }
                            }
                            if (enterBranchStep16 || (!enterBranchStep12)) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (enterBranchStep17 || (workItemSeventh != workItemFifth)) {
                                    if (!enterBranchStep17) {
                                        workItemSixth = workItemSeventh;
                                    }
                                    enterBranchStep13 = false;
                                    Memory.writeInt64((workItemSixth - 56), workItemAux);
                                    workItemSixth = workItemSixth - 56;
                                    if (((workItemSixth.positionX) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64(workItemSeventh - 16));
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (!enterBranchStep12) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (enterBranchStep12 || (!shouldJumpSecond)) {
                                if (!enterBranchStep12) {
                                    result = workItemFifth;
                                }
                                enterBranchStep10 = false;
                                Memory.writeInt64(workItemExtra - 16, workItemFifth);
                                Memory.release(result);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpFifth = false;
                        if (!shouldJumpThird) {
                            if (((Memory.readUint8(workItemExtra - 48)) & 1) == 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                Memory.release(Memory.readInt64(workItemExtra - 32));
                                shouldJumpFifth = true;
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    enterBranchSeventh = Boolean(shouldJumpSixth);
                    if (!enterBranchSeventh) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                    if (enterBranchSeventh || (!skipSectionFourth)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        do {
                            if (!enterBranchEighth) {
                                Memory.writeInt64(zombie, 8, target);
                                return result;
                            }
                            queryResult = TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStep(workItemNext);
                            result = queryResult;
                            workItemExtra = workItemNext;
                        } while (workItemExtra == target);
                    }
                    shouldJumpStep18 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        enterBranchStep19 = true;
                        continue;
                    }
                    break;
                }
                skipSectionFourth = false;
                TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStep(workItemSeventh - 56);
                workItemSeventh = workItemSixth;
                shouldJumpStep9 = false;
                if (workItemFifth == workItemSeventh) {
                    result = Memory.readInt64(workItemExtra - 24);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            enterBranchStep13 = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_VariantListStepFifth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        result = zombie;
        workItem = target;
        workItemSixth = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchStep10 = false;
        enterBranchStep13 = false;
        while (true) {
            while (enterBranchStep13 || true) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                enterBranchStep19 = false;
                while (true) {
                    if (enterBranchStep19 || (enterBranchStep14 || (enterBranchStep10 || (Memory.readInt64(result, 16) != workItem)))) {
                        if (!enterBranchStep19) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemNext = result;
                                }
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemAlt = workItem;
                                }
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemExtra = VariantList.ClassDescriptor;
                                }
                            }
                            if (!enterBranchStep15) {
                                if (!enterBranchStep11) {
                                    workItemFifth = RandomTypeList.ClassDescriptor;
                                }
                            }
                        }
                        enterBranchStep19 = false;
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                Memory.writeInt64(workItemNext, 16, (workItemSixth - 72));
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                Memory.writeInt64(workItemSixth - 72, workItemExtra);
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                workItemAux = workItemSixth - 72;
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                workItemSeventh = Memory.readInt64(workItemSixth - 24);
                            }
                        }
                        if (!enterBranchStep15) {
                            if (!enterBranchStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (enterBranchStep15 || (enterBranchStep11 || (workItemSeventh != 0))) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    workItemNinth = Memory.readInt64(workItemSixth - 16);
                                }
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                }
                            }
                            if (enterBranchStep16 || (!enterBranchStep12)) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (enterBranchStep17 || (workItemNinth != workItemSeventh)) {
                                    if (!enterBranchStep17) {
                                        workItemEighth = workItemNinth;
                                    }
                                    enterBranchStep13 = false;
                                    Memory.writeInt64((workItemEighth - 56), workItemFifth);
                                    workItemEighth = workItemEighth - 56;
                                    if (((workItemEighth.positionX) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64(workItemNinth - 16));
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (!enterBranchStep12) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (enterBranchStep12 || (!shouldJumpSecond)) {
                                if (!enterBranchStep12) {
                                    result = workItemSeventh;
                                }
                                enterBranchStep10 = false;
                                Memory.writeInt64(workItemSixth - 16, workItemSeventh);
                                Memory.release(result);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpFifth = false;
                        if (!shouldJumpThird) {
                            if (((Memory.readUint8(workItemSixth - 48)) & 1) == 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                Memory.release(Memory.readInt64(workItemSixth - 32));
                                shouldJumpFifth = true;
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    enterBranchSeventh = Boolean(shouldJumpSixth);
                    if (!enterBranchSeventh) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                    if (enterBranchSeventh || (!skipSectionFourth)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        do {
                            if (!enterBranchEighth) {
                                return result;
                            }
                            queryResult = TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStep(workItemAux);
                            result = queryResult;
                            workItemSixth = Memory.readInt64(workItemNext, 16);
                        } while (workItemSixth == workItemAlt);
                    }
                    shouldJumpStep18 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        enterBranchStep19 = true;
                        continue;
                    }
                    break;
                }
                skipSectionFourth = false;
                TStdVectorManipulator_VariantList.processTStdVectorManipulator_VariantListStep(workItemNinth - 56);
                workItemNinth = workItemEighth;
                shouldJumpStep9 = false;
                if (workItemSeventh == workItemNinth) {
                    result = Memory.readInt64(workItemSixth - 24);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            enterBranchStep13 = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_VariantListStepSixth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
