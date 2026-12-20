/**
 * TStdVectorManipulator_EntityConditionLayerProps
 * Hierarchy: 21TStdVectorManipulatorI25EntityConditionLayerPropsE
 */
"use strict";

export class TStdVectorManipulator_EntityConditionLayerProps {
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
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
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
                computedMetricAlt = 22015436;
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
                computedMetric = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * (3303820997);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, computedMetric, 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            computedMetricAlt = 5675921253449092805;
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
                        workItemFifth = workItemFifth + 104;
                        workItemSixth = workItemSixth + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * computedMetricAlt) <= workItemSixth);
                    enterBranchStep23 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep18 = Boolean(shouldJumpStep17);
        if (!enterBranchStep18) {
            workItemSlot12 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            workItemSixth = Memory.readInt64(workItemExtra, 16);
            computedMetricAlt = workItemSlot12 - Memory.readInt64(workItemExtra, 16);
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
                        workItem = ((1152921504606846975) > ((workItemNext - workItemSixth) >> 3)) ? ((((workItemNext - workItemSixth) >> 2) < targetX) ? targetX : ((workItemNext - workItemSixth) >> 2)) : 2305843009213693951;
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
                            if (computedMetricAlt >= 1) {
                                Memory.copy(workItemSeventh, workItemSixth, computedMetricAlt);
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
                            computedMetricAlt = 22015436;
                        }
                        if (!enterBranchStep13) {
                            if (workItemSixth != 0) {
                                Memory.release(workItemSixth);
                            }
                        }
                    }
                    if (!enterBranchStep13) {
                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(computedMetricAlt + 56);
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
                            computedMetricNext = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 5675921253449092805);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            workItemFifth = Memory.readInt64(target, 8);
                            if ((targetX - (((workItemFifth - workItemNext) >> 3) * 5675921253449092805)) > 0) {
                                TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStepFourth(target);
                            } else if ((workItemSlot13 & 2) == 0) {
                                computedMetricAlt = workItemNext + (targetX * 104);
                                if (workItemFifth != computedMetricAlt) {
                                    workItemSixth = target + 16;
                                    do {
                                        TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStepTertiary(workItemSixth, (workItemFifth - 104));
                                        workItemFifth = workItemFifth - 104;
                                    } while (computedMetricAlt != workItemFifth);
                                }
                                Memory.writeInt64(target, 8, computedMetricAlt);
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                            computedMetricAlt = 5675921253449092805;
                        }
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * computedMetricAlt) <= workItemSixth) {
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
            workItemFifth = workItemFifth + 104;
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
        let computedMetric = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * (3303820997);
        return computedMetric;
    }

    static processTStdVectorManipulator_EntityConditionLayerPropsStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStepFifth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_EntityConditionLayerPropsStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_EntityConditionLayerPropsStepTertiary(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64(target, EntityConditionLayerProps.ClassDescriptor);
        workItemNext = Memory.readInt64(target, 80);
        shouldJumpSecond = false;
        enterBranchFourth = false;
        enterBranchSixth = false;
        while (true) {
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (enterBranchFourth || (workItemNext != 0))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            workItem = target.renderScale;
                        }
                        if (!enterBranchFifth) {
                            shouldJumpFirst = false;
                        }
                    }
                    if (enterBranchEighth || (!enterBranchFifth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (enterBranchStep9 || (workItem != workItemNext)) {
                            if (!enterBranchStep9) {
                                workItemAlt = workItem;
                            }
                            enterBranchSixth = false;
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.release(Memory.readInt64(workItem - 8));
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (!enterBranchFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchFifth || (!shouldJumpSecond)) {
                        if (!enterBranchFifth) {
                            result = workItemNext;
                        }
                        enterBranchFourth = false;
                        Memory.writeInt64(target, 88, workItemNext);
                        Memory.release(result);
                    }
                }
                if (!shouldJumpSecond) {
                    if (((target.prevPositionX) & 1) == 0) {
                        if (((target.positionX) & 1) != 0) {
                            Memory.release(target.gridCol);
                            return TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStep(target);
                        }
                        return TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStep(target);
                    }
                    Memory.release(target.velocityZ);
                    if (((target.positionX) & 1) == 0) return TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStep(target);
                    Memory.release(target.gridCol);
                    return TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStep(target);
                }
                workItem = workItemAlt;
                shouldJumpThird = false;
                if (workItemNext == workItem) {
                    result = Memory.readInt64(target, 80);
                    shouldJumpThird = true;
                }
                if (shouldJumpThird) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_EntityConditionLayerPropsStepFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricSeventh = 0;
        let computedMetricEighth = 0.0;
        let computedMetricNinth = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 5675921253449092805;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        computedMetricAux = Memory.readInt64(zombie, 16);
        computedMetricFifth = 5675921253449092805;
        workItemFifth = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricNinth < workItemFifth) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 3) * computedMetricFifth) + target;
                    computedMetricExtra = 177372539170284150;
                    computedMetricSixth = Memory.readInt64(zombie);
                    workItemExtra = zombie + 16;
                    computedMetricSeventh = ((workItem - Memory.readInt64(zombie)) >> 3) * computedMetricFifth;
                    if (computedMetricAlt > computedMetricExtra) break stepGuard;
                    computedMetric = (((((computedMetricAux - computedMetricSixth) >> 3) * 5675921253449092805) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricAux - computedMetricSixth) >> 3) * 5675921253449092805) << 1);
                    computedMetricNext = ((((computedMetricAux - computedMetricSixth) >> 3) * 5675921253449092805) < (88686269585142075)) ? computedMetric : computedMetricExtra;
                    workItemSixth = computedMetricNext;
                    if (workItemSixth == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemSixth > computedMetricExtra) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemSixth * 104);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 104);
                        computedMetricExtra = target * 104;
                        computedMetricFifth = EntityConditionLayerProps.ClassDescriptor;
                        computedMetricEighth = 0.0;
                        do {
                            Memory.writeInt64(computedMetricAlt, 72, 0);
                            Memory.writeInt64(computedMetricAlt, 80, 0);
                            Memory.writeBlock128(computedMetricAlt + 8, computedMetricEighth);
                            Memory.writeInt64(computedMetricAlt, computedMetricFifth);
                            Memory.writeInt64(computedMetricAlt, 88, 0);
                            Memory.writeInt64(computedMetricAlt, 96, 0);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricEighth);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricEighth);
                            computedMetricAlt = computedMetricAlt + 104;
                            computedMetricExtra = computedMetricExtra - 104;
                        } while (computedMetricExtra != 0);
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
                    computedMetricAlt = (result + (computedMetricSeventh * 104)) + (target * 104);
                    computedMetricAux = result + (computedMetricSeventh * 104);
                    computedMetricExtra = EntityConditionLayerProps.ClassDescriptor;
                    computedMetricFifth = target * 104;
                    computedMetricSixth = result + (computedMetricSeventh * 104);
                    computedMetricEighth = 0.0;
                    do {
                        Memory.writeInt64(computedMetricSixth, 72, 0);
                        Memory.writeInt64(computedMetricSixth, 80, 0);
                        Memory.writeBlock128(computedMetricSixth + 8, computedMetricEighth);
                        Memory.writeInt64(computedMetricSixth, computedMetricExtra);
                        Memory.writeInt64(computedMetricSixth, 88, 0);
                        Memory.writeInt64(computedMetricSixth, 96, 0);
                        Memory.writeBlock128(computedMetricSixth + 24, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 40, computedMetricEighth);
                        Memory.writeBlock128(computedMetricSixth + 56, computedMetricEighth);
                        computedMetricFifth = computedMetricFifth - 104;
                        computedMetricSixth = computedMetricSixth + 104;
                    } while (computedMetricFifth != 0);
                    computedMetricFifth = result + (workItemSixth * 104);
                    computedMetricSixth = Memory.readInt64(zombie, 8);
                    workItemFifth = Memory.readInt64(zombie);
                    if (computedMetricSixth != workItemFifth) {
                        workItemNext = 0;
                        workItemAlt = workItemFifth - computedMetricSixth;
                        workItemAux = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64((computedMetricAux + workItemNext) - 104, workItemAux);
                            Memory.writeInt64((computedMetricAux + workItemNext) - 104, computedMetricExtra);
                            Memory.writeBlock128((computedMetricAux + workItemNext) - 96, Memory.readBlock128((computedMetricSixth + workItemNext) - 96));
                            Memory.writeInt64((computedMetricAux + workItemNext) - 64, Memory.readInt64((computedMetricSixth + workItemNext) - 64));
                            Memory.writeBlock128((computedMetricAux + workItemNext) - 80, Memory.readBlock128((computedMetricSixth + workItemNext) - 80));
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 72, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 64, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 80, 0);
                            Memory.writeInt64((computedMetricAux + workItemNext) - 40, Memory.readInt64((computedMetricSixth + workItemNext) - 40));
                            Memory.writeBlock128((computedMetricAux + workItemNext) - 56, Memory.readBlock128((computedMetricSixth + workItemNext) - 56));
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 48, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 40, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 56, 0);
                            Memory.writeInt64((computedMetricAux + workItemNext) - 16, 0);
                            Memory.writeInt64((computedMetricAux + workItemNext) - 8, 0);
                            Memory.writeInt64((computedMetricAux + workItemNext) - 24, 0);
                            Memory.writeInt32((computedMetricAux + workItemNext) - 32, (Memory.readInt32((computedMetricSixth + workItemNext) - 32)));
                            Memory.writeInt64((computedMetricAux + workItemNext) - 24, Memory.readInt64((computedMetricSixth + workItemNext) - 24));
                            Memory.writeInt64((computedMetricAux + workItemNext) - 16, Memory.readInt64((computedMetricSixth + workItemNext) - 16));
                            Memory.writeInt64((computedMetricAux + workItemNext) - 8, Memory.readInt64((computedMetricSixth + workItemNext) - 8));
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 24, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 16, 0);
                            Memory.writeInt64((computedMetricSixth + workItemNext) - 8, 0);
                            result = Memory.readInt64((computedMetricSixth + workItemNext) - 8);
                            workItemNext = workItemNext - 104;
                        } while (workItemAlt != workItemNext);
                        Memory.writeInt64(zombie, (computedMetricAux + workItemNext));
                        Memory.writeInt64(zombie, 8, computedMetricAlt);
                        Memory.writeInt64(zombie, 16, computedMetricFifth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSixth = Memory.readInt64(zombie, 8);
                        if (workItemSixth != workItemFifth) {
                            do {
                                queryResult = TStdVectorManipulator_EntityConditionLayerProps.processTStdVectorManipulator_EntityConditionLayerPropsStepTertiary(workItemExtra, (workItemSixth - 104));
                                result = queryResult;
                                workItemSixth = workItemSixth - 104;
                            } while (workItemFifth != workItemSixth);
                        }
                        if (workItemFifth == 0) return result;
                        return Memory.release(workItemFifth);
                    }
                    Memory.writeInt64(zombie, computedMetricAux);
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    Memory.writeInt64(zombie, 16, computedMetricFifth);
                    if (workItemFifth != 0) return Memory.release(workItemFifth);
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

    static processTStdVectorManipulator_EntityConditionLayerPropsStepFifth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
