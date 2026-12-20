/**
 * TStdVectorManipulator_FusionInfo
 * Hierarchy: 21TStdVectorManipulatorI10FusionInfoE
 */
"use strict";

export class TStdVectorManipulator_FusionInfo {
    constructor() {
    }

    getRtClass() {
        return;
    }

    getObjectFlags(target) {
        return Memory.release(target);
    }

    destroy(target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, workItemSlot11 = 0, queryResultSeventh = 0, workItemTenth = 0, workItemSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, computedMetricAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemTenth;
        workItemAux = target;
        workItemFifth = options;
        shouldJumpStep47 = false;
        stepGuard: {
            shouldJumpStep46 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemNext + 1636);
                queryResultFifth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(context);
                workItemFifth = queryResultFifth;
                workItemSixth = 22015436;
                shouldJumpStep45 = false;
                if (workItemFifth != 0) {
                    queryResultSixth = FunctionPointer.invoke(result)(workItemExtra, (workItemFifth & 4294967295));
                    workItemFifth = workItemFifth & 4294967295;
                    shouldJumpStep44 = false;
                    if (queryResultSixth != 0) {
                        workItemNext = workItemExtra.positionZ;
                        targetX = workItemExtra.positionX;
                        if (targetX >= workItemNext) break stepGuard;
                        Memory.writeInt64(targetX, workItemFifth);
                        Memory.writeInt64(workItemExtra, 24, (targetX + 8));
                        shouldJumpStep44 = true;
                    }
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    return 0;
                }
            }
            if (shouldJumpStep46) {
                shouldJumpStep47 = true;
            }
            if (!shouldJumpStep47) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 2863311531), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep53 = false;
                enterBranchStep55 = false;
                while (true) {
                    if (enterBranchStep55 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep55) {
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 12297829382473034411;
                        }
                        enterBranchStep55 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.postUpdatePlant((workItemNext + workItemFifth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep53 = true;
                        }
                        if (!shouldJumpStep53) {
                            Memory.release(localDataNext);
                            shouldJumpStep53 = true;
                        }
                    }
                    enterBranchStep54 = Boolean(shouldJumpStep53);
                    do {
                        if (!enterBranchStep54) {
                            Memory.writeInt64(workItemExtra, 16, (Memory.readInt64(workItemExtra, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemExtra), localDataAlt, 1);
                            return 1;
                        }
                        workItemNext = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 96;
                        computedMetricNext = computedMetricNext + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 5) * workItemSixth) <= computedMetricNext);
                    enterBranchStep55 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep48 = Boolean(shouldJumpStep47);
        if (!enterBranchStep48) {
            workItemSlot11 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            computedMetricNext = Memory.readInt64(workItemExtra, 16);
            workItemSixth = workItemSlot11 - Memory.readInt64(workItemExtra, 16);
            workItemEighth = (workItemSlot11 - Memory.readInt64(workItemExtra, 16)) >> 3;
            shouldJumpSecond = false;
            shouldJumpStep10 = false;
            shouldJumpStep13 = false;
            shouldJumpStep19 = false;
            enterBranchStep20 = false;
        }
        while (enterBranchStep48 || true) {
            enterBranchStep49 = Boolean(enterBranchStep48);
            if (!enterBranchStep49) {
                enterBranchStep25 = false;
                enterBranchStep35 = false;
            }
            while (enterBranchStep49 || true) {
                enterBranchStep50 = Boolean(enterBranchStep49);
                while (enterBranchStep50 || (enterBranchStep35 || true)) {
                    enterBranchStep51 = Boolean(enterBranchStep50);
                    if (!enterBranchStep51) {
                        enterBranchStep36 = Boolean(enterBranchStep35);
                    }
                    if (enterBranchStep51 || (enterBranchStep36 || (enterBranchStep25 || (enterBranchStep20 || ((targetX >> 61) == 0))))) {
                        enterBranchStep52 = Boolean(enterBranchStep51);
                        if (!enterBranchStep52) {
                            enterBranchStep37 = Boolean(enterBranchStep36);
                            if (!enterBranchStep37) {
                                enterBranchStep26 = Boolean(enterBranchStep25);
                                if (!enterBranchStep26) {
                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                    if (!enterBranchStep21) {
                                        workItem = ((1152921504606846975) > ((workItemNext - computedMetricNext) >> 3)) ? ((((workItemNext - computedMetricNext) >> 2) < targetX) ? targetX : ((workItemNext - computedMetricNext) >> 2)) : 2305843009213693951;
                                        workItemNinth = workItem;
                                        shouldJumpStep12 = false;
                                        if (workItemNinth != 0) {
                                            if ((workItemNinth >> 61) != 0) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                                                computedMetricAlt = allocatedBuffer;
                                            }
                                        } else {
                                            computedMetricAlt = 0;
                                        }
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        shouldJumpStep18 = false;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep52 || (enterBranchStep37 || (enterBranchStep26 || (enterBranchStep21 || (!shouldJumpStep13))))) {
                            if (!enterBranchStep52) {
                                enterBranchStep38 = Boolean(enterBranchStep37);
                                if (!enterBranchStep38) {
                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            Memory.writeInt64((computedMetricAlt + (workItemEighth << 3)), workItemFifth);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            workItemSeventh = (computedMetricAlt + (workItemEighth << 3)) + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            workItemEighth = computedMetricAlt + (workItemNinth << 3);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            if (workItemSixth >= 1) {
                                                Memory.copy(computedMetricAlt, computedMetricNext, workItemSixth);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            Memory.writeInt64(workItemExtra, 16, computedMetricAlt);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            Memory.writeInt64(workItemExtra, 24, workItemSeventh);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            Memory.writeInt64(workItemExtra, 32, workItemEighth);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            workItemSixth = 22015436;
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            if (computedMetricNext != 0) {
                                                Memory.release(computedMetricNext);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(workItemSixth + 56);
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        queryResultSeventh = FunctionPointer.invoke(queryResultExtra)(workItemExtra, workItemFifth);
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        workItemExtra = queryResultSeventh;
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        shouldJumpFirst = false;
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        shouldJumpStep9 = false;
                                    }
                                }
                            }
                            if (!enterBranchStep38) {
                                if (!enterBranchStep27) {
                                    if (!enterBranchStep22) {
                                        shouldJumpStep17 = false;
                                    }
                                }
                            }
                            if (enterBranchStep38 || (enterBranchStep27 || (enterBranchStep22 || (workItemExtra >= 1)))) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (!enterBranchStep39) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (!enterBranchStep28) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 12297829382473034411);
                                        }
                                        if (!enterBranchStep23) {
                                            workItemNext = Memory.readInt64(target);
                                        }
                                        if (!enterBranchStep23) {
                                            targetX = workItemExtra & 4294967295;
                                        }
                                        if (!enterBranchStep23) {
                                            workItemFifth = Memory.readInt64(target, 8);
                                        }
                                        if (!enterBranchStep23) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                }
                                if (enterBranchStep39 || (enterBranchStep28 || (!enterBranchStep23))) {
                                    enterBranchStep40 = Boolean(enterBranchStep39);
                                    if (!enterBranchStep40) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                    }
                                    if (!enterBranchStep40 && (!enterBranchStep29 && ((targetX - (((workItemFifth - workItemNext) >> 5) * 12297829382473034411)) > 0))) {
                                        TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStepFourth(target);
                                    } else {
                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                        if (!enterBranchStep41) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (!enterBranchStep30) {
                                                shouldJumpSeventh = false;
                                            }
                                        }
                                        if (enterBranchStep41 || (enterBranchStep30 || ((workItemSlot12 & 2) == 0))) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                            if (!enterBranchStep42) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (!enterBranchStep31) {
                                                    computedMetricNext = workItemNext + (targetX * 96);
                                                }
                                                if (!enterBranchStep31) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                            if (enterBranchStep42 || (!enterBranchStep31)) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (enterBranchStep43 || (workItemFifth != computedMetricNext)) {
                                                    if (!enterBranchStep43) {
                                                        workItemSixth = 0;
                                                        computedMetricAlt = (workItemNext + (targetX * 96)) - workItemFifth;
                                                        workItemSeventh = FusionInfo.ClassDescriptor;
                                                    }
                                                    enterBranchStep35 = false;
                                                    Memory.writeInt64((workItemFifth + workItemSixth) - 96, workItemSeventh);
                                                    workItemEighth = workItemFifth + workItemSixth;
                                                    shouldJumpFifth = false;
                                                    stepGuardSecond: {
                                                        shouldJumpFourth = false;
                                                        enterBranchStep33 = false;
                                                        while (true) {
                                                            if (enterBranchStep33 || (((Memory.readUint8(workItemEighth - 24)) & 1) == 0)) {
                                                                if (!enterBranchStep33) {
                                                                    if (((Memory.readUint8(workItemEighth - 48)) & 1) != 0) break stepGuardSecond;
                                                                }
                                                                enterBranchStep33 = false;
                                                                workItemEighth = workItemFifth + workItemSixth;
                                                                if (((Memory.readUint8(workItemEighth - 72)) & 1) == 0) {
                                                                    shouldJumpFourth = true;
                                                                }
                                                                if (!shouldJumpFourth) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 56));
                                                                    shouldJumpFourth = true;
                                                                }
                                                            }
                                                            if (shouldJumpFourth) {
                                                                shouldJumpFifth = true;
                                                            }
                                                            shouldJumpStep32 = false;
                                                            if (!shouldJumpFifth) {
                                                                Memory.release(Memory.readInt64(workItemEighth - 8));
                                                                if (((Memory.readUint8(workItemEighth - 48)) & 1) == 0) {
                                                                    shouldJumpStep32 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep32) {
                                                                enterBranchStep33 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                    }
                                                    if (shouldJumpFifth) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    if (!shouldJumpSixth) {
                                                        Memory.release(Memory.readInt64((workItemFifth + workItemSixth) - 32));
                                                        workItemEighth = workItemFifth + workItemSixth;
                                                        if (((Memory.readUint8(workItemEighth - 72)) & 1) == 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        if (!shouldJumpSixth) {
                                                            Memory.release(Memory.readInt64(workItemEighth - 56));
                                                            shouldJumpSixth = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep31) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                            }
                                            if (enterBranchStep31 || (!shouldJumpSeventh)) {
                                                enterBranchStep25 = false;
                                                Memory.writeInt64(workItemAux, 8, computedMetricNext);
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep23) {
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                }
                                if (!enterBranchStep23) {
                                    shouldJumpStep16 = false;
                                }
                                if (enterBranchStep23 || (!shouldJumpStep9)) {
                                    if (!enterBranchStep23) {
                                        workItemExtra = workItemExtra & 4294967295;
                                        workItemFifth = 0;
                                        computedMetricNext = 0;
                                        workItemSixth = 12297829382473034411;
                                    }
                                    enterBranchStep20 = false;
                                    workItemNext = Memory.readInt64(workItemAux);
                                    shouldJumpStep15 = false;
                                    if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 5) * workItemSixth) <= computedMetricNext) {
                                        NativeRuntime.std_vector_base_common(workItemAux);
                                        shouldJumpStep15 = true;
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (!shouldJumpStep16) {
                                        localDataAlt = 0;
                                        localData = 0;
                                        localDataNext = 0;
                                        workItemAlt.postUpdatePlant((workItemNext + workItemFifth), context, localDataAlt);
                                        if ((localDataAlt & 1) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                        if (!shouldJumpFirst) {
                                            Memory.release(localDataNext);
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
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
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                    }
                    if (!shouldJumpStep19) {
                        skipSectionStep14 = Boolean(shouldJumpStep13);
                        if (!skipSectionStep14) {
                            skipSectionStep11 = Boolean(shouldJumpStep10);
                        }
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionStep11) {
                            if (!skipSectionThird) {
                                NativeRuntime.std_vector_base_common();
                            }
                        }
                    }
                    skipSectionStep14 = false;
                    if (!skipSectionStep11) {
                        if (!skipSectionThird) {
                            SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        }
                    }
                    skipSectionStep11 = false;
                    if (!skipSectionThird) {
                        TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStep(workItemEighth - 96);
                    }
                    if (!skipSectionThird) {
                        workItemSixth = workItemSixth - 96;
                    }
                    shouldJumpStep24 = false;
                    if (!skipSectionThird) {
                        if (computedMetricAlt == workItemSixth) {
                            shouldJumpStep24 = true;
                        }
                    }
                    if (shouldJumpStep24) {
                        enterBranchStep25 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep34 = false;
                if (!skipSectionThird) {
                    shouldJumpStep34 = true;
                }
                if (shouldJumpStep34) {
                    enterBranchStep35 = true;
                    continue;
                }
                break;
            }
            skipSectionThird = false;
            workItemFifth = workItemFifth + 96;
            computedMetricNext = computedMetricNext + 1;
            if (workItemExtra == computedMetricNext) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep20 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 2863311531;
    }

    static processTStdVectorManipulator_FusionInfoStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStepFifth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_FusionInfoStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_FusionInfoStepTertiary(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemAux != workItemNext)) {
                if (!enterBranchSeventh) {
                    workItemAlt = FusionInfo.ClassDescriptor;
                }
                enterBranchSeventh = false;
                Memory.writeInt64(zombie, 16, (workItemAux - 96));
                Memory.writeInt64(workItemAux - 96, workItemAlt);
                workItem = workItemAux - 96;
                shouldJumpSecond = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    enterBranchSixth = false;
                    while (true) {
                        if (enterBranchSixth || (((Memory.readUint8(workItemAux - 24)) & 1) == 0)) {
                            if (!enterBranchSixth) {
                                if (((Memory.readUint8(workItemAux - 48)) & 1) != 0) break stepGuard;
                            }
                            enterBranchSixth = false;
                            if (((Memory.readUint8(workItemAux - 72)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.release(Memory.readInt64(workItemAux - 56));
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpFifth = false;
                        if (!shouldJumpSecond) {
                            Memory.release(Memory.readInt64(workItemAux - 8));
                            if (((Memory.readUint8(workItemAux - 48)) & 1) == 0) {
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
                    Memory.release(Memory.readInt64(workItemAux - 32));
                    if (((Memory.readUint8(workItemAux - 72)) & 1) == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.release(Memory.readInt64(workItemAux - 56));
                        shouldJumpThird = true;
                    }
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            do {
                if (!enterBranchFourth) {
                    result = Memory.readInt64(zombie);
                    if (result != 0) {
                        return Memory.release(result);
                    }
                    return result;
                }
                TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStep(workItem);
                workItemAux = Memory.readInt64(zombie, 16);
            } while (workItemAux == workItemNext);
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_FusionInfoStepFourth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemNext = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAlt = 0;
        let computedMetricEighth = 0.0;
        let computedMetricNinth = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0;
        let computedMetricSlot11 = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 5) * 12297829382473034411;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        computedMetricExtra = Memory.readInt64(zombie, 16);
        workItemNext = 12297829382473034411;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricSlot11 < target) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 5) * workItemNext) + target;
                    computedMetricAux = 192153584101141162;
                    computedMetricFifth = Memory.readInt64(zombie);
                    computedMetricSeventh = ((workItem - Memory.readInt64(zombie)) >> 5) * workItemNext;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - computedMetricFifth) >> 5) * 12297829382473034411) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricExtra - computedMetricFifth) >> 5) * 12297829382473034411) << 1);
                    computedMetricNext = ((((computedMetricExtra - computedMetricFifth) >> 5) * 12297829382473034411) < (96076792050570581)) ? computedMetric : computedMetricAux;
                    workItemAlt = computedMetricNext;
                    if (workItemAlt == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemAlt > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 5);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 96);
                        computedMetricExtra = FusionInfo.ClassDescriptor;
                        workItemNext = (target + (target << 1)) << 5;
                        computedMetricEighth = 0.0;
                        do {
                            Memory.writeInt64(computedMetricAlt, 8, 0);
                            Memory.writeInt64(computedMetricAlt, 16, 0);
                            Memory.writeInt64(computedMetricAlt, computedMetricExtra);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 72, computedMetricEighth);
                            Memory.writeInt64(computedMetricAlt, 88, 0);
                            computedMetricAlt = computedMetricAlt + 96;
                            workItemNext = workItemNext - 96;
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
                    computedMetricNinth = result + (computedMetricSeventh * 96);
                    computedMetricTenth = result + (workItemAlt * 96);
                    computedMetricAlt = result + (computedMetricSeventh * 96);
                    computedMetricAux = FusionInfo.ClassDescriptor;
                    computedMetricExtra = result + (workItemAlt * 96);
                    workItemNext = (target + (target << 1)) << 5;
                    computedMetricFifth = (result + (computedMetricSeventh * 96)) + ((target + (target << 1)) << 5);
                    computedMetricSixth = result + (computedMetricSeventh * 96);
                    computedMetricEighth = 0.0;
                    do {
                        Memory.writeInt64(computedMetricSixth, 8, 0);
                        Memory.writeInt64(computedMetricSixth, 16, 0);
                        Memory.writeInt64(computedMetricSixth, computedMetricAux);
                        Memory.writeBlock128(computedMetricSixth + 24, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 40, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 56, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 72, computedMetricEighth);
                        Memory.writeInt64(computedMetricSixth, 88, 0);
                        workItemNext = workItemNext - 96;
                        computedMetricSixth = computedMetricSixth + 96;
                    } while (workItemNext != 0);
                    localData = computedMetricFifth;
                    workItemNext = Memory.readInt64(zombie);
                    computedMetricSixth = Memory.readInt64(zombie, 8);
                    if (computedMetricSixth != workItemNext) {
                        computedMetricExtra = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64(computedMetricAlt - 96, computedMetricExtra);
                            Memory.writeInt64(computedMetricAlt - 96, computedMetricAux);
                            Memory.writeBlock128(computedMetricAlt - 88, Memory.readBlock128(computedMetricSixth - 88));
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
                            Memory.writeInt64(computedMetricSixth - 16, 0);
                            Memory.writeInt64(computedMetricSixth - 8, 0);
                            Memory.writeInt64(computedMetricSixth - 24, 0);
                            computedMetricNinth = computedMetricNinth - 96;
                            computedMetricAlt = computedMetricNinth - 96;
                            computedMetricSixth = computedMetricSixth - 96;
                        } while (workItemNext != computedMetricSixth);
                        computedMetricExtra = computedMetricTenth;
                        computedMetricFifth = localData;
                        computedMetricEighth = Memory.readBlock128(zombie);
                        Memory.writeInt64(zombie, computedMetricAlt);
                        Memory.writeInt64(zombie, 8, computedMetricFifth);
                        Memory.writeBlock128(computedMetricNinth, computedMetricEighth);
                        Memory.writeInt64(zombie, 16, computedMetricExtra);
                        Memory.writeFloat64(localDataNext, computedMetricEighth);
                        computedMetricTenth = Memory.readInt64(zombie, 16);
                        queryResult = TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStepTertiary(localDataNext);
                        return queryResult;
                    }
                    computedMetricEighth = simd_splat_gpr(workItemNext);
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricFifth);
                    Memory.writeBlock128(computedMetricNinth, computedMetricEighth);
                    Memory.writeInt64(zombie, 16, computedMetricExtra);
                    Memory.writeFloat64(localDataNext, computedMetricEighth);
                    computedMetricTenth = Memory.readInt64(zombie, 16);
                    queryResult = TStdVectorManipulator_FusionInfo.processTStdVectorManipulator_FusionInfoStepTertiary(localDataNext);
                    return queryResult;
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

    static processTStdVectorManipulator_FusionInfoStepFifth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
