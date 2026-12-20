/**
 * TStdVectorManipulator_ExtraPlantProps
 * Hierarchy: 21TStdVectorManipulatorI15ExtraPlantPropsE
 */
"use strict";

export class TStdVectorManipulator_ExtraPlantProps {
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 3435973837), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 14757395258967641293;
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
                        workItemFifth = workItemFifth + 160;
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
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 14757395258967641293);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            workItemFifth = Memory.readInt64(target, 8);
                            if ((targetX - (((workItemFifth - workItemNext) >> 5) * 14757395258967641293)) > 0) {
                                TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStepFifth(target);
                            } else if ((workItemSlot13 & 2) == 0) {
                                computedMetricNext = workItemNext + (targetX * 160);
                                if (workItemFifth != computedMetricNext) {
                                    do {
                                        TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStepTertiary(workItemFifth - 160);
                                        workItemFifth = workItemFifth - 160;
                                    } while (computedMetricNext != workItemFifth);
                                }
                                Memory.writeInt64(target, 8, computedMetricNext);
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 14757395258967641293;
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
            workItemFifth = workItemFifth + 160;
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
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 5) * 3435973837;
    }

    static processTStdVectorManipulator_ExtraPlantPropsStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStepSixth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_ExtraPlantPropsStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_ExtraPlantPropsStepTertiary(zombie) {
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, ExtraPlantProps.ClassDescriptor);
        workItem = zombie + 136;
        if (Memory.readInt64(workItem) != 0) {
            TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStepFourth(zombie);
            Memory.release(Memory.readInt64(zombie));
        }
        result = Memory.readInt64(zombie, 112);
        if (result != 0) {
            Memory.writeInt64(zombie, 120, result);
            Memory.release(result);
        }
        if (((zombie.maxBaseHealth) & 1) == 0) {
            if (((zombie.prevPositionX) & 1) != 0) {
                Memory.release(zombie.velocityZ);
                if (((zombie.positionX) & 1) == 0) return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
                Memory.release(zombie.gridCol);
                return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
            }
            if (((zombie.positionX) & 1) != 0) {
                Memory.release(zombie.gridCol);
                return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
            }
            return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
        }
        Memory.release(zombie.renderScale);
        if (((zombie.prevPositionX) & 1) == 0) {
            if (((zombie.positionX) & 1) != 0) {
            Memory.release(zombie.gridCol);
            return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
            }
            return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
        }
        Memory.release(zombie.velocityZ);
        if (((zombie.positionX) & 1) == 0) return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
        Memory.release(zombie.gridCol);
        return TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStep(zombie);
    }

    static processTStdVectorManipulator_ExtraPlantPropsStepFourth(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) == Memory.readInt64(result)) {
            Memory.writeInt64(zombie, 8, workItem);
            return result;
        }
        do {
            workItemAlt = Memory.readInt64(workItemNext - 24);
            shouldJumpThird = false;
            enterBranchFifth = false;
            enterBranchSeventh = false;
            shouldJumpStep13 = false;
            while (true) {
                shouldJumpStep12 = false;
                while (enterBranchSeventh || true) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (enterBranchEighth || (enterBranchFifth || (workItemAlt != 0))) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                workItemAux = Memory.readInt64(workItemNext - 16);
                            }
                            if (!enterBranchSixth) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (enterBranchStep9 || (!enterBranchSixth)) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (!enterBranchStep10 && (workItemAux == workItemAlt)) {
                                result = workItemAlt;
                            } else {
                                enterBranchSeventh = false;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAux - 24)) & 1) == 0) {
                                    workItemExtra = workItemAux - 48;
                                    if (((Memory.readUint8(workItemAux - 48)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64(workItemAux - 32));
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.release(Memory.readInt64(workItemAux - 8));
                                    workItemExtra = workItemAux - 48;
                                    if (((Memory.readUint8(workItemAux - 48)) & 1) == 0) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        Memory.release(Memory.readInt64(workItemAux - 32));
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                        if (!enterBranchSixth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (enterBranchSixth || (!shouldJumpThird)) {
                            enterBranchFifth = false;
                            Memory.writeInt64(workItemNext - 16, workItemAlt);
                            Memory.release(result);
                        }
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpThird) {
                        result = Memory.readInt64(workItemNext - 48);
                        workItemAlt = workItemNext - 56;
                        if (!(result == 0)) {
                            Memory.writeInt64(workItemNext - 40, result);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        workItemNext = workItemAlt;
                        if (workItemNext == workItem) {
                            Memory.writeInt64(zombie, 8, workItem);
                            return result;
                        }
                        shouldJumpStep11 = true;
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    workItemAux = workItemExtra;
                    shouldJumpFourth = false;
                    if (workItemAlt == workItemAux) {
                        result = Memory.readInt64(workItemNext - 24);
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        enterBranchFifth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                    break;
                }
                enterBranchSeventh = true; continue;
                break;
            }
        } while (shouldJumpStep13);
    }

    static processTStdVectorManipulator_ExtraPlantPropsStepFifth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricSixth = 0;
        let computedMetricSeventh = 0.0;
        let computedMetricEighth = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 5) * 14757395258967641293;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        computedMetricExtra = 14757395258967641293;
        workItemFifth = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricEighth < workItemFifth) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 5) * computedMetricExtra) + target;
                    computedMetricAux = 115292150460684697;
                    computedMetricFifth = Memory.readInt64(zombie);
                    computedMetricSixth = ((workItem - Memory.readInt64(zombie)) >> 5) * computedMetricExtra;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((workItemNext - computedMetricFifth) >> 5) * 14757395258967641293) << 1) < computedMetricAlt) ? computedMetricAlt : ((((workItemNext - computedMetricFifth) >> 5) * 14757395258967641293) << 1);
                    computedMetricNext = ((((workItemNext - computedMetricFifth) >> 5) * 14757395258967641293) < (57646075230342348)) ? computedMetric : computedMetricAux;
                    workItemSixth = computedMetricNext;
                    if (workItemSixth == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemSixth > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((workItemSixth + (workItemSixth << 2)) << 5);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 160);
                        workItemNext = (target + (target << 2)) << 5;
                        computedMetricExtra = ExtraPlantProps.ClassDescriptor;
                        computedMetricSeventh = 0.0;
                        do {
                            Memory.writeBlock128(computedMetricAlt + 88, computedMetricSeventh);
                            Memory.writeInt64(computedMetricAlt, 104, 0);
                            Memory.writeBlock128(computedMetricAlt + 8, computedMetricSeventh);
                            Memory.writeInt64(computedMetricAlt, computedMetricExtra);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 72, computedMetricSeventh);
                            Memory.writeInt64(computedMetricAlt, 88, 0);
                            Memory.writeBlock128(computedMetricAlt + 112, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 128, computedMetricSeventh);
                            Memory.writeBlock128(computedMetricAlt + 144, computedMetricSeventh);
                            computedMetricAlt = computedMetricAlt + 160;
                            workItemNext = workItemNext - 160;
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
                    computedMetricAlt = (result + (computedMetricSixth * 160)) + ((target + (target << 2)) << 5);
                    computedMetricAux = result + (computedMetricSixth * 160);
                    workItemNext = ExtraPlantProps.ClassDescriptor;
                    computedMetricExtra = (target + (target << 2)) << 5;
                    computedMetricFifth = result + (computedMetricSixth * 160);
                    computedMetricSeventh = 0.0;
                    do {
                        Memory.writeBlock128(computedMetricFifth + 88, computedMetricSeventh);
                        Memory.writeInt64(computedMetricFifth, 104, 0);
                        Memory.writeBlock128(computedMetricFifth + 8, computedMetricSeventh);
                        Memory.writeInt64(computedMetricFifth, workItemNext);
                        Memory.writeBlock128(computedMetricFifth + 24, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 40, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 56, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 72, computedMetricSeventh);
                        Memory.writeInt64(computedMetricFifth, 88, 0);
                        Memory.writeBlock128(computedMetricFifth + 112, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 128, computedMetricSeventh);
                        Memory.writeBlock128(computedMetricFifth + 144, computedMetricSeventh);
                        computedMetricExtra = computedMetricExtra - 160;
                        computedMetricFifth = computedMetricFifth + 160;
                    } while (computedMetricExtra != 0);
                    computedMetricExtra = result + (workItemSixth * 160);
                    computedMetricFifth = Memory.readInt64(zombie, 8);
                    workItemFifth = Memory.readInt64(zombie);
                    if (computedMetricFifth != workItemFifth) {
                        workItemAlt = 0;
                        workItemAux = workItemFifth - computedMetricFifth;
                        workItemExtra = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 160, workItemExtra);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 160, workItemNext);
                            Memory.writeBlock128((computedMetricAux + workItemAlt) - 152, Memory.readBlock128((computedMetricFifth + workItemAlt) - 152));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 120, Memory.readInt64((computedMetricFifth + workItemAlt) - 120));
                            Memory.writeBlock128((computedMetricAux + workItemAlt) - 136, Memory.readBlock128((computedMetricFifth + workItemAlt) - 136));
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 128, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 120, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 136, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 96, Memory.readInt64((computedMetricFifth + workItemAlt) - 96));
                            Memory.writeBlock128((computedMetricAux + workItemAlt) - 112, Memory.readBlock128((computedMetricFifth + workItemAlt) - 112));
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 104, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 96, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 112, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 72, Memory.readInt64((computedMetricFifth + workItemAlt) - 72));
                            Memory.writeBlock128((computedMetricAux + workItemAlt) - 88, Memory.readBlock128((computedMetricFifth + workItemAlt) - 88));
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 80, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 72, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 88, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 40, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 32, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 48, 0);
                            Memory.writeInt32((computedMetricAux + workItemAlt) - 56, (Memory.readInt32((computedMetricFifth + workItemAlt) - 56)));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 64, Memory.readInt64((computedMetricFifth + workItemAlt) - 64));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 48, Memory.readInt64((computedMetricFifth + workItemAlt) - 48));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 40, Memory.readInt64((computedMetricFifth + workItemAlt) - 40));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 32, Memory.readInt64((computedMetricFifth + workItemAlt) - 32));
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 48, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 40, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 32, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 24, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 16, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 8, 0);
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 24, Memory.readInt64((computedMetricFifth + workItemAlt) - 24));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 16, Memory.readInt64((computedMetricFifth + workItemAlt) - 16));
                            Memory.writeInt64((computedMetricAux + workItemAlt) - 8, Memory.readInt64((computedMetricFifth + workItemAlt) - 8));
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 24, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 16, 0);
                            Memory.writeInt64((computedMetricFifth + workItemAlt) - 8, 0);
                            result = Memory.readInt64((computedMetricFifth + workItemAlt) - 8);
                            workItemAlt = workItemAlt - 160;
                        } while (workItemAux != workItemAlt);
                        Memory.writeInt64(zombie, (computedMetricAux + workItemAlt));
                        Memory.writeInt64(zombie, 8, computedMetricAlt);
                        Memory.writeInt64(zombie, 16, computedMetricExtra);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSixth = Memory.readInt64(zombie, 8);
                        if (workItemSixth != workItemFifth) {
                            do {
                                queryResult = TStdVectorManipulator_ExtraPlantProps.processTStdVectorManipulator_ExtraPlantPropsStepTertiary(workItemSixth - 160);
                                result = queryResult;
                                workItemSixth = workItemSixth - 160;
                            } while (workItemFifth != workItemSixth);
                        }
                        if (workItemFifth == 0) return result;
                        return Memory.release(workItemFifth);
                    }
                    Memory.writeInt64(zombie, computedMetricAux);
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    Memory.writeInt64(zombie, 16, computedMetricExtra);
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

    static processTStdVectorManipulator_ExtraPlantPropsStepSixth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
