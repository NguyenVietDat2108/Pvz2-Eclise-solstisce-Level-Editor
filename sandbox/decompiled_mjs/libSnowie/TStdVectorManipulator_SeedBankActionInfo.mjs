/**
 * TStdVectorManipulator_SeedBankActionInfo
 * Hierarchy: 21TStdVectorManipulatorI18SeedBankActionInfoE
 */
"use strict";

export class TStdVectorManipulator_SeedBankActionInfo {
    constructor() {
    }

    getRtClass() {
        return;
    }

    getObjectFlags(target) {
        return Memory.release(target);
    }

    destroy(target, context, options) {
        let queryResultSixth = 0, queryResultSeventh = 0, workItemSlot11 = 0, queryResultEighth = 0, workItemTenth = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, computedMetricAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemTenth;
        workItemAux = target;
        workItemFifth = options;
        shouldJumpStep43 = false;
        stepGuard: {
            shouldJumpStep42 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemNext + 1636);
                queryResultSixth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(context);
                workItemFifth = queryResultSixth;
                workItemSixth = 22015436;
                shouldJumpStep41 = false;
                if (workItemFifth != 0) {
                    queryResultSeventh = FunctionPointer.invoke(result)(workItemExtra, (workItemFifth & 4294967295));
                    workItemFifth = workItemFifth & 4294967295;
                    shouldJumpStep40 = false;
                    if (queryResultSeventh != 0) {
                        workItemNext = workItemExtra.positionZ;
                        targetX = workItemExtra.positionX;
                        if (targetX >= workItemNext) break stepGuard;
                        Memory.writeInt64(targetX, workItemFifth);
                        Memory.writeInt64(workItemExtra, 24, (targetX + 8));
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                }
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                }
                if (!shouldJumpStep42) {
                    return 0;
                }
            }
            if (shouldJumpStep42) {
                shouldJumpStep43 = true;
            }
            if (!shouldJumpStep43) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 3123612579), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep49 = false;
                enterBranchStep51 = false;
                while (true) {
                    if (enterBranchStep51 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep51) {
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 3353953467947191203;
                        }
                        enterBranchStep51 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep49 = true;
                        }
                        if (!shouldJumpStep49) {
                            Memory.release(localDataNext);
                            shouldJumpStep49 = true;
                        }
                    }
                    enterBranchStep50 = Boolean(shouldJumpStep49);
                    do {
                        if (!enterBranchStep50) {
                            Memory.writeInt64(workItemExtra, 16, (Memory.readInt64(workItemExtra, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemExtra), localDataAlt, 1);
                            return 1;
                        }
                        workItemNext = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 88;
                        computedMetricNext = computedMetricNext + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) <= computedMetricNext);
                    enterBranchStep51 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep44 = Boolean(shouldJumpStep43);
        if (!enterBranchStep44) {
            workItemSlot11 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            computedMetricNext = Memory.readInt64(workItemExtra, 16);
            workItemSixth = workItemSlot11 - Memory.readInt64(workItemExtra, 16);
            workItemEighth = (workItemSlot11 - Memory.readInt64(workItemExtra, 16)) >> 3;
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            shouldJumpStep11 = false;
            shouldJumpStep17 = false;
            enterBranchStep18 = false;
        }
        while (enterBranchStep44 || true) {
            enterBranchStep45 = Boolean(enterBranchStep44);
            if (!enterBranchStep45) {
                enterBranchStep23 = false;
                enterBranchStep31 = false;
            }
            while (enterBranchStep45 || true) {
                enterBranchStep46 = Boolean(enterBranchStep45);
                while (enterBranchStep46 || (enterBranchStep31 || true)) {
                    enterBranchStep47 = Boolean(enterBranchStep46);
                    if (!enterBranchStep47) {
                        enterBranchStep32 = Boolean(enterBranchStep31);
                    }
                    if (enterBranchStep47 || (enterBranchStep32 || (enterBranchStep23 || (enterBranchStep18 || ((targetX >> 61) == 0))))) {
                        enterBranchStep48 = Boolean(enterBranchStep47);
                        if (!enterBranchStep48) {
                            enterBranchStep33 = Boolean(enterBranchStep32);
                            if (!enterBranchStep33) {
                                enterBranchStep24 = Boolean(enterBranchStep23);
                                if (!enterBranchStep24) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        workItem = ((1152921504606846975) > ((workItemNext - computedMetricNext) >> 3)) ? ((((workItemNext - computedMetricNext) >> 2) < targetX) ? targetX : ((workItemNext - computedMetricNext) >> 2)) : 2305843009213693951;
                                        workItemNinth = workItem;
                                        shouldJumpStep10 = false;
                                        if (workItemNinth != 0) {
                                            if ((workItemNinth >> 61) != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                                                computedMetricAlt = allocatedBuffer;
                                            }
                                        } else {
                                            computedMetricAlt = 0;
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep16 = false;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep48 || (enterBranchStep33 || (enterBranchStep24 || (enterBranchStep19 || (!shouldJumpStep11))))) {
                            if (!enterBranchStep48) {
                                enterBranchStep34 = Boolean(enterBranchStep33);
                                if (!enterBranchStep34) {
                                    enterBranchStep25 = Boolean(enterBranchStep24);
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            Memory.writeInt64((computedMetricAlt + (workItemEighth << 3)), workItemFifth);
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            workItemSeventh = (computedMetricAlt + (workItemEighth << 3)) + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            workItemEighth = computedMetricAlt + (workItemNinth << 3);
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            if (workItemSixth >= 1) {
                                                Memory.copy(computedMetricAlt, computedMetricNext, workItemSixth);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            Memory.writeInt64(workItemExtra, 16, computedMetricAlt);
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            Memory.writeInt64(workItemExtra, 24, workItemSeventh);
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            Memory.writeInt64(workItemExtra, 32, workItemEighth);
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            workItemSixth = 22015436;
                                        }
                                    }
                                }
                                if (!enterBranchStep34) {
                                    if (!enterBranchStep25) {
                                        if (!enterBranchStep20) {
                                            if (computedMetricNext != 0) {
                                                Memory.release(computedMetricNext);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(workItemSixth + 56);
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        queryResultEighth = FunctionPointer.invoke(queryResultExtra)(workItemExtra, workItemFifth);
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        workItemExtra = queryResultEighth;
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        shouldJumpFirst = false;
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        shouldJumpSeventh = false;
                                    }
                                }
                            }
                            if (!enterBranchStep34) {
                                if (!enterBranchStep25) {
                                    if (!enterBranchStep20) {
                                        shouldJumpStep15 = false;
                                    }
                                }
                            }
                            if (enterBranchStep34 || (enterBranchStep25 || (enterBranchStep20 || (workItemExtra >= 1)))) {
                                enterBranchStep35 = Boolean(enterBranchStep34);
                                if (!enterBranchStep35) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 3353953467947191203);
                                        }
                                        if (!enterBranchStep21) {
                                            workItemNext = Memory.readInt64(target);
                                        }
                                        if (!enterBranchStep21) {
                                            targetX = workItemExtra & 4294967295;
                                        }
                                        if (!enterBranchStep21) {
                                            workItemFifth = Memory.readInt64(target, 8);
                                        }
                                        if (!enterBranchStep21) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                }
                                if (enterBranchStep35 || (enterBranchStep26 || (!enterBranchStep21))) {
                                    enterBranchStep36 = Boolean(enterBranchStep35);
                                    if (!enterBranchStep36) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (!enterBranchStep36 && (!enterBranchStep27 && ((targetX - (((workItemFifth - workItemNext) >> 3) * 3353953467947191203)) > 0))) {
                                        TStdVectorManipulator_SeedBankActionInfo.processTStdVectorManipulator_SeedBankActionInfoStepTertiary(target);
                                    } else {
                                        enterBranchStep37 = Boolean(enterBranchStep36);
                                        if (!enterBranchStep37) {
                                            enterBranchStep28 = Boolean(enterBranchStep27);
                                            if (!enterBranchStep28) {
                                                shouldJumpFifth = false;
                                            }
                                        }
                                        if (enterBranchStep37 || (enterBranchStep28 || ((workItemSlot12 & 2) == 0))) {
                                            enterBranchStep38 = Boolean(enterBranchStep37);
                                            if (!enterBranchStep38) {
                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                if (!enterBranchStep29) {
                                                    computedMetricNext = workItemNext + (targetX * 88);
                                                }
                                                if (!enterBranchStep29) {
                                                    shouldJumpFourth = false;
                                                }
                                            }
                                            if (enterBranchStep38 || (!enterBranchStep29)) {
                                                enterBranchStep39 = Boolean(enterBranchStep38);
                                                if (enterBranchStep39 || (workItemFifth != computedMetricNext)) {
                                                    if (!enterBranchStep39) {
                                                        workItemSixth = 0;
                                                        computedMetricAlt = (workItemNext + (targetX * 88)) - workItemFifth;
                                                        workItemSeventh = SeedBankActionInfo.ClassDescriptor;
                                                    }
                                                    enterBranchStep31 = false;
                                                    Memory.writeInt64((workItemFifth + workItemSixth) - 88, workItemSeventh);
                                                    queryResultFifth = SnowieRuntime.invokeHelperVariant1209(21859080);
                                                    FunctionPointer.invoke(queryResultFifth)(((workItemFifth + workItemSixth) - 16), 0);
                                                    workItemEighth = workItemFifth + workItemSixth;
                                                    if (((Memory.readUint8(workItemEighth - 40)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemEighth - 24));
                                                    }
                                                    if (((Memory.readUint8(workItemEighth - 64)) & 1) == 0) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    if (!shouldJumpFourth) {
                                                        Memory.release(Memory.readInt64((workItemFifth + workItemSixth) - 48));
                                                        shouldJumpFourth = true;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep29) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                            if (enterBranchStep29 || (!shouldJumpFifth)) {
                                                enterBranchStep23 = false;
                                                Memory.writeInt64(workItemAux, 8, computedMetricNext);
                                            }
                                        }
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep21) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                }
                                if (!enterBranchStep21) {
                                    shouldJumpStep14 = false;
                                }
                                if (enterBranchStep21 || (!shouldJumpSeventh)) {
                                    if (!enterBranchStep21) {
                                        workItemExtra = workItemExtra & 4294967295;
                                        workItemFifth = 0;
                                        computedMetricNext = 0;
                                        workItemSixth = 3353953467947191203;
                                    }
                                    enterBranchStep18 = false;
                                    workItemNext = Memory.readInt64(workItemAux);
                                    shouldJumpStep13 = false;
                                    if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) <= computedMetricNext) {
                                        NativeRuntime.std_vector_base_common(workItemAux);
                                        shouldJumpStep13 = true;
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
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
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                                        return 1;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                    }
                    if (!shouldJumpStep17) {
                        skipSectionStep12 = Boolean(shouldJumpStep11);
                        if (!skipSectionStep12) {
                            skipSectionStep9 = Boolean(shouldJumpEighth);
                        }
                        if (!skipSectionStep12) {
                            if (!skipSectionStep9) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionThird) {
                                NativeRuntime.std_vector_base_common();
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionThird) {
                            SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionThird) {
                        TStdVectorManipulator_SeedBankActionInfo.processTStdVectorManipulator_SeedBankActionInfoStep((workItemFifth + workItemSixth) - 88);
                    }
                    if (!skipSectionThird) {
                        workItemSixth = workItemSixth - 88;
                    }
                    shouldJumpStep22 = false;
                    if (!skipSectionThird) {
                        if (computedMetricAlt == workItemSixth) {
                            shouldJumpStep22 = true;
                        }
                    }
                    if (shouldJumpStep22) {
                        enterBranchStep23 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep30 = false;
                if (!skipSectionThird) {
                    shouldJumpStep30 = true;
                }
                if (shouldJumpStep30) {
                    enterBranchStep31 = true;
                    continue;
                }
                break;
            }
            skipSectionThird = false;
            workItemFifth = workItemFifth + 88;
            computedMetricNext = computedMetricNext + 1;
            if (workItemExtra == computedMetricNext) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep18 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 3123612579;
    }

    static processTStdVectorManipulator_SeedBankActionInfoStep(actionHandler) {
        Memory.writeInt64(actionHandler, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_SeedBankActionInfo.processTStdVectorManipulator_SeedBankActionInfoStepFourth(actionHandler, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), actionHandler);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((actionHandler + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_SeedBankActionInfoStepSecondary(actionHandler) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(actionHandler, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_SeedBankActionInfoStepTertiary(actionHandler, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricSixth = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricSeventh = 0.0;
        let computedMetricEighth = ((Memory.readInt64(actionHandler, 16) - Memory.readInt64(actionHandler, 8)) >> 3) * 3353953467947191203;
        result = actionHandler;
        computedMetricAlt = Memory.readInt64(actionHandler, 8);
        computedMetricExtra = Memory.readInt64(actionHandler, 16);
        computedMetricFifth = 3353953467947191203;
        workItemAlt = actionHandler;
        workItemAux = target;
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                if (computedMetricEighth < workItemAux) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(actionHandler)) >> 3) * computedMetricFifth) + target;
                    computedMetricAux = 209622091746699450;
                    workItemNext = Memory.readInt64(actionHandler);
                    computedMetricSixth = ((workItem - Memory.readInt64(actionHandler)) >> 3) * computedMetricFifth;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - workItemNext) >> 3) * 3353953467947191203) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricExtra - workItemNext) >> 3) * 3353953467947191203) << 1);
                    computedMetricNext = ((((computedMetricExtra - workItemNext) >> 3) * 3353953467947191203) < (104811045873349725)) ? computedMetric : computedMetricAux;
                    workItemExtra = computedMetricNext;
                    if (workItemExtra == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        if (workItemExtra > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemExtra * 88);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 88);
                        computedMetricExtra = target * 88;
                        computedMetricFifth = SeedBankActionInfo.ClassDescriptor;
                        computedMetricSeventh = 0.0;
                        do {
                            Memory.writeBlock128(computedMetricAlt + 72, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 8, computedMetricSeventh);
                            Memory.writeInt64(computedMetricAlt, computedMetricFifth);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricSeventh);
                            Memory.writeInt64(computedMetricAlt, 72, 0);
                            computedMetricAlt = computedMetricAlt + 88;
                            computedMetricExtra = computedMetricExtra - 88;
                        } while (computedMetricExtra != 0);
                        computedMetricAlt = computedMetricAux;
                    }
                    Memory.writeInt64(actionHandler, 8, computedMetricAlt);
                    return result;
                    result = 0;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    computedMetricAlt = (result + (computedMetricSixth * 88)) + (target * 88);
                    computedMetricAux = result + (computedMetricSixth * 88);
                    computedMetricExtra = target * 88;
                    computedMetricFifth = result + (computedMetricSixth * 88);
                    computedMetricSixth = SeedBankActionInfo.ClassDescriptor;
                    computedMetricSeventh = 0.0;
                    do {
                        Memory.writeBlock128(computedMetricFifth + 72, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 8, computedMetricSeventh);
                        Memory.writeInt64(computedMetricFifth, computedMetricSixth);
                        Memory.writeBlock128(computedMetricFifth + 24, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 40, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 56, computedMetricSeventh);
                        Memory.writeInt64(computedMetricFifth, 72, 0);
                        computedMetricExtra = computedMetricExtra - 88;
                        computedMetricFifth = computedMetricFifth + 88;
                    } while (computedMetricExtra != 0);
                    computedMetricExtra = result + (workItemExtra * 88);
                    workItemNext = Memory.readInt64(actionHandler, 8);
                    workItemAux = Memory.readInt64(actionHandler);
                    shouldJumpFirst = false;
                    enterBranchSecond = false;
                    while (true) {
                        if (enterBranchSecond || (workItemNext != workItemAux)) {
                            if (!enterBranchSecond) {
                                computedMetricFifth = GameObject.ClassDescriptor;
                                do {
                                    Memory.writeInt64((computedMetricAux - 88), computedMetricFifth);
                                    Memory.writeInt64((computedMetricAux - 88), computedMetricSixth);
                                    Memory.writeBlock128((computedMetricAux - 88) + 8, Memory.readBlock128(workItemNext - 80));
                                    Memory.writeInt64((computedMetricAux - 88) + 40, Memory.readInt64(workItemNext - 48));
                                    Memory.writeBlock128((computedMetricAux - 88) + 24, Memory.readBlock128(workItemNext - 64));
                                    Memory.writeInt64(workItemNext - 56, 0);
                                    Memory.writeInt64(workItemNext - 48, 0);
                                    Memory.writeInt64(workItemNext - 64, 0);
                                    Memory.writeInt64((computedMetricAux - 88) + 64, Memory.readInt64(workItemNext - 24));
                                    Memory.writeBlock128((computedMetricAux - 88) + 48, Memory.readBlock128(workItemNext - 40));
                                    Memory.writeInt64(workItemNext - 32, 0);
                                    Memory.writeInt64(workItemNext - 24, 0);
                                    Memory.writeInt64(workItemNext - 40, 0);
                                    Memory.writeInt32((computedMetricAux - 88) + 80, (Memory.readInt32(workItemNext - 8)));
                                    Memory.writeInt64((computedMetricAux - 88) + 72, Memory.readInt64(workItemNext - 16));
                                    computedMetricAux = computedMetricAux - 88;
                                    workItemNext = workItemNext - 88;
                                } while (workItemAux != workItemNext);
                                Memory.writeInt64(actionHandler, computedMetricAux);
                                Memory.writeInt64(actionHandler, 8, computedMetricAlt);
                                Memory.writeInt64(actionHandler, 16, computedMetricExtra);
                                workItemAux = Memory.readInt64(actionHandler);
                                workItemExtra = Memory.readInt64(actionHandler, 8);
                                if (workItemExtra == workItemAux) {
                                    if (workItemAux != 0) {
                                        return Memory.release(workItemAux);
                                    }
                                    return result;
                                }
                                workItemAlt = 0;
                                workItemFifth = workItemAux - workItemExtra;
                            }
                            enterBranchSecond = false;
                            Memory.writeInt64((workItemExtra + workItemAlt) - 88, computedMetricSixth);
                            queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
                            FunctionPointer.invoke(queryResult)(((workItemExtra + workItemAlt) - 16), 0);
                            workItemSixth = workItemExtra + workItemAlt;
                            if (((Memory.readUint8(workItemSixth - 40)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemSixth - 24));
                            }
                            if (((Memory.readUint8(workItemSixth - 64)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.release(Memory.readInt64((workItemExtra + workItemAlt) - 48));
                            }
                        } else {
                            Memory.writeInt64(actionHandler, computedMetricAux);
                            Memory.writeInt64(actionHandler, 8, computedMetricAlt);
                            Memory.writeInt64(actionHandler, 16, computedMetricExtra);
                            if (workItemAux != 0) {
                                return Memory.release(workItemAux);
                            }
                            return result;
                        }
                        queryResultNext = TStdVectorManipulator_SeedBankActionInfo.processTStdVectorManipulator_SeedBankActionInfoStep((workItemExtra + workItemAlt) - 88);
                        result = queryResultNext;
                        workItemAlt = workItemAlt - 88;
                        if (workItemFifth == workItemAlt) {
                            if (workItemAux != 0) {
                                return Memory.release(workItemAux);
                            }
                            return result;
                        }
                        enterBranchSecond = true; continue;
                        break;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                NativeRuntime.std_vector_base_common(actionHandler);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

    static processTStdVectorManipulator_SeedBankActionInfoStepFourth(actionHandler, target) {
        Memory.writeInt64(actionHandler, target);
        return;
    }

}
