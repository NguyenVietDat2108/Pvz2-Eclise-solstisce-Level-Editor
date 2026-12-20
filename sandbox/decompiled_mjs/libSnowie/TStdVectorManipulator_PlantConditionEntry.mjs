/**
 * TStdVectorManipulator_PlantConditionEntry
 * Hierarchy: 21TStdVectorManipulatorI19PlantConditionEntryE
 */
"use strict";

export class TStdVectorManipulator_PlantConditionEntry {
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 2) * 2863311531), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 12297829382473034411;
                        }
                        enterBranchStep23 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.postUpdatePlant((workItemNext + workItemFifth), context, localDataAlt);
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
                        workItemFifth = workItemFifth + 12;
                        workItemSixth = workItemSixth + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 2) * workItemSeventh) <= workItemSixth);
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
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 2) * 12297829382473034411);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            if ((targetX - (((Memory.readInt64(target, 8) - workItemNext) >> 2) * 12297829382473034411)) > 0) {
                                TStdVectorManipulator_PlantConditionEntry.processTStdVectorManipulator_PlantConditionEntryStep(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                Memory.writeInt64(target, 8, (workItemNext + (targetX * 12)));
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 12297829382473034411;
                        }
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 2) * workItemSeventh) <= workItemSixth) {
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
            workItemFifth = workItemFifth + 12;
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
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 2) * 2863311531;
    }

    static processTStdVectorManipulator_PlantConditionEntryStep(zombie, target) {
        let computedMetricSlot11 = 0, computedMetricSlot12 = 0, queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, workItemFifth = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 2) * 12297829382473034411;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie, 16);
        computedMetricExtra = 12297829382473034411;
        computedMetricFifth = Memory.readInt64(zombie, 8);
        computedMetricSixth = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricTenth < computedMetricSixth) {
                    workItemAux = 1537228672809129301;
                    workItem = computedMetricExtra;
                    computedMetricExtra = (((computedMetricFifth - Memory.readInt64(zombie)) >> 2) * computedMetricExtra) + target;
                    workItemFifth = Memory.readInt64(zombie);
                    workItemNext = computedMetricFifth;
                    computedMetricFifth = computedMetricFifth - Memory.readInt64(zombie);
                    computedMetricSeventh = ((workItemNext - Memory.readInt64(zombie)) >> 2) * workItem;
                    if (computedMetricExtra > workItemAux) break stepGuard;
                    computedMetric = (((((workItemExtra - workItemFifth) >> 2) * 12297829382473034411) << 1) < computedMetricExtra) ? computedMetricExtra : ((((workItemExtra - workItemFifth) >> 2) * 12297829382473034411) << 1);
                    computedMetricNext = ((((workItemExtra - workItemFifth) >> 2) * 12297829382473034411) < (768614336404564650)) ? computedMetric : workItemAux;
                    computedMetricEighth = 12297829382473034411;
                    computedMetricNinth = computedMetricNext;
                    if (computedMetricNinth == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (computedMetricNinth > workItemAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((computedMetricNinth + (computedMetricNinth << 1)) << 2);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAlt = (((target * 12) - 12) * (12297829382473034411)) >> 64;
                        computedMetricSlot11 = Memory.fill(computedMetricFifth, 0, (12 + ((computedMetricAlt >> 3) * 12)));
                        result = computedMetricSlot11;
                        computedMetricFifth = computedMetricFifth + (12 + ((computedMetricAlt >> 3) * 12));
                    }
                    Memory.writeInt64(zombie, 8, computedMetricFifth);
                    return result;
                    result = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    computedMetricAux = (((target * 12) - 12) * computedMetricEighth) >> 64;
                    computedMetricSlot12 = Memory.fill((result + (computedMetricSeventh * 12)), 0, (12 + ((computedMetricAux >> 3) * 12)));
                    workItemAlt = result;
                    result = computedMetricSlot12;
                    computedMetricSixth = (workItemAlt + (computedMetricSeventh * 12)) - computedMetricFifth;
                    computedMetricEighth = (workItemAlt + (computedMetricSeventh * 12)) + (12 + ((computedMetricAux >> 3) * 12));
                    computedMetricNinth = workItemAlt + (computedMetricNinth * 12);
                    if (computedMetricFifth >= 1) {
                        queryResult = Memory.copy(computedMetricSixth, workItemFifth, computedMetricFifth);
                        result = queryResult;
                    }
                    Memory.writeInt64(zombie, computedMetricSixth);
                    Memory.writeInt64(zombie, 8, computedMetricEighth);
                    Memory.writeInt64(zombie, 16, computedMetricNinth);
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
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

}
