/**
 * TStdVectorManipulator_ActionEventProps
 * Hierarchy: 21TStdVectorManipulatorI16ActionEventPropsE
 */
"use strict";

export class TStdVectorManipulator_ActionEventProps {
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 3067833783), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 7905747460161236407;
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
                        workItemFifth = workItemFifth + 56;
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
                            computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 7905747460161236407);
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            if ((targetX - (((Memory.readInt64(target, 8) - workItemNext) >> 3) * 7905747460161236407)) > 0) {
                                TStdVectorManipulator_ActionEventProps.processTStdVectorManipulator_ActionEventPropsStep(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                TStdVectorManipulator_ActionEventProps.processTStdVectorManipulator_ActionEventPropsStepSecondary(target, (workItemNext + (targetX * 56)));
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 7905747460161236407;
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
            workItemFifth = workItemFifth + 56;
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
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 3067833783;
    }

    static processTStdVectorManipulator_ActionEventPropsStep(actionHandler, target) {
        let computedMetricTenth = 0, computedMetricSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResult = 0;
        let result = 0, computedMetricExtra = 0, workItemAlt = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemAux = 0, workItemExtra = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemFifth = 0;
        let computedMetricNinth = ((Memory.readInt64(actionHandler, 16) - Memory.readInt64(actionHandler, 8)) >> 3) * 7905747460161236407;
        result = actionHandler;
        computedMetricExtra = Memory.readInt64(actionHandler, 16);
        computedMetricFifth = 7905747460161236407;
        computedMetricSixth = Memory.readInt64(actionHandler, 8);
        workItemAux = actionHandler;
        workItemExtra = target;
        shouldJumpStep21 = false;
        stepGuardSecond: {
            shouldJumpStep20 = false;
            stepGuard: {
                shouldJumpStep19 = false;
                if (computedMetricNinth < workItemExtra) {
                    workItemAlt = 329406144173384850;
                    workItem = computedMetricFifth;
                    computedMetricFifth = (((computedMetricSixth - Memory.readInt64(actionHandler)) >> 3) * computedMetricFifth) + target;
                    computedMetricSeventh = ((computedMetricSixth - Memory.readInt64(actionHandler)) >> 3) * workItem;
                    workItemFifth = Memory.readInt64(actionHandler);
                    if (computedMetricFifth > workItemAlt) break stepGuard;
                    computedMetric = (((((computedMetricExtra - workItemFifth) >> 3) * 7905747460161236407) << 1) < computedMetricFifth) ? computedMetricFifth : ((((computedMetricExtra - workItemFifth) >> 3) * 7905747460161236407) << 1);
                    computedMetricNext = ((((computedMetricExtra - workItemFifth) >> 3) * 7905747460161236407) < (164703072086692425)) ? computedMetric : workItemAlt;
                    computedMetricEighth = computedMetricNext;
                    if (computedMetricEighth == 0) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if (computedMetricEighth > workItemAlt) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(computedMetricEighth * 56);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAlt = ((((target * 56) - 56) >> 3) * (2635249153387078803)) >> 64;
                        computedMetricTenth = Memory.fill(computedMetricSixth, 0, (56 + (computedMetricAlt * 56)));
                        result = computedMetricTenth;
                        computedMetricSixth = computedMetricSixth + (56 + (computedMetricAlt * 56));
                    }
                    Memory.writeInt64(actionHandler, 8, computedMetricSixth);
                    return result;
                    result = 0;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    computedMetricAux = ((((target * 56) - 56) >> 3) * (2635249153387078803)) >> 64;
                    computedMetricSlot11 = Memory.fill((result + (computedMetricSeventh * 56)), 0, (56 + (computedMetricAux * 56)));
                    workItemNext = result;
                    result = computedMetricSlot11;
                    computedMetricExtra = (workItemNext + (computedMetricSeventh * 56)) + (56 + (computedMetricAux * 56));
                    computedMetricSeventh = workItemNext + (computedMetricSeventh * 56);
                    computedMetricEighth = workItemNext + (computedMetricEighth * 56);
                    shouldJumpFourth = false;
                    shouldJumpSeventh = false;
                    enterBranchStep9 = false;
                    enterBranchStep12 = false;
                    while (true) {
                        while (enterBranchStep12 || true) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            enterBranchStep18 = false;
                            while (true) {
                                if (enterBranchStep18 || (enterBranchStep13 || (enterBranchStep9 || (computedMetricSixth != workItemFifth)))) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                        if (!enterBranchStep14) {
                                            enterBranchStep10 = Boolean(enterBranchStep9);
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                workItemAlt = 0;
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                computedMetricFifth = workItemFifth - computedMetricSixth;
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                do {
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 40, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 32, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 48, 0);
                                                    Memory.writeInt32((computedMetricSeventh + workItemAlt) - 56, (Memory.readInt32((computedMetricSixth + workItemAlt) - 56)));
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 48, Memory.readInt64((computedMetricSixth + workItemAlt) - 48));
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 40, Memory.readInt64((computedMetricSixth + workItemAlt) - 40));
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 32, Memory.readInt64((computedMetricSixth + workItemAlt) - 32));
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 48, 0);
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 40, 0);
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 32, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 24, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 16, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 8, 0);
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 24, Memory.readInt64((computedMetricSixth + workItemAlt) - 24));
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 16, Memory.readInt64((computedMetricSixth + workItemAlt) - 16));
                                                    Memory.writeInt64((computedMetricSeventh + workItemAlt) - 8, Memory.readInt64((computedMetricSixth + workItemAlt) - 8));
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 24, 0);
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 16, 0);
                                                    Memory.writeInt64((computedMetricSixth + workItemAlt) - 8, 0);
                                                    workItemAlt = workItemAlt - 56;
                                                } while (computedMetricFifth != workItemAlt);
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                Memory.writeInt64(actionHandler, (computedMetricSeventh + workItemAlt));
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                Memory.writeInt64(actionHandler, 8, computedMetricExtra);
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                Memory.writeInt64(actionHandler, 16, computedMetricEighth);
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                computedMetricSixth = Memory.readInt64(actionHandler);
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                workItemExtra = Memory.readInt64(actionHandler, 8);
                                            }
                                        }
                                        if (!enterBranchStep14) {
                                            if (!enterBranchStep10) {
                                                if (workItemExtra == computedMetricSixth) {
                                                    if (computedMetricSixth == 0) return result;
                                                    return Memory.release(computedMetricSixth);
                                                }
                                            }
                                        }
                                    }
                                    enterBranchStep18 = false;
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            workItemAux = Memory.readInt64(workItemExtra - 24);
                                        }
                                    }
                                    if (!enterBranchStep14) {
                                        if (!enterBranchStep10) {
                                            shouldJumpThird = false;
                                        }
                                    }
                                    if (enterBranchStep14 || (enterBranchStep10 || (workItemAux != 0))) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                        if (!enterBranchStep15) {
                                            enterBranchStep11 = Boolean(enterBranchStep10);
                                            if (!enterBranchStep11) {
                                                computedMetricSeventh = Memory.readInt64(workItemExtra - 16);
                                            }
                                            if (!enterBranchStep11) {
                                                shouldJumpSecond = false;
                                            }
                                        }
                                        if (enterBranchStep15 || (!enterBranchStep11)) {
                                            enterBranchStep16 = Boolean(enterBranchStep15);
                                            if (!enterBranchStep16 && (computedMetricSeventh == workItemAux)) {
                                                result = workItemAux;
                                            } else {
                                                enterBranchStep12 = false;
                                                shouldJumpFirst = false;
                                                if (((Memory.readUint8(computedMetricSeventh - 24)) & 1) == 0) {
                                                    computedMetricEighth = computedMetricSeventh - 48;
                                                    if (((Memory.readUint8(computedMetricSeventh - 48)) & 1) == 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    if (!shouldJumpFirst) {
                                                        Memory.release(Memory.readInt64(computedMetricSeventh - 32));
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    Memory.release(Memory.readInt64(computedMetricSeventh - 8));
                                                    computedMetricEighth = computedMetricSeventh - 48;
                                                    if (((Memory.readUint8(computedMetricSeventh - 48)) & 1) == 0) {
                                                        shouldJumpSecond = true;
                                                    }
                                                    if (!shouldJumpSecond) {
                                                        Memory.release(Memory.readInt64(computedMetricSeventh - 32));
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep11) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                        if (enterBranchStep11 || (!shouldJumpThird)) {
                                            enterBranchStep9 = false;
                                            Memory.writeInt64(workItemExtra - 16, workItemAux);
                                            Memory.release(result);
                                        }
                                    }
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    shouldJumpSixth = false;
                                    if (!shouldJumpFourth) {
                                        result = Memory.readInt64(workItemExtra - 48);
                                        workItemAux = workItemExtra - 56;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            Memory.writeInt64(workItemExtra - 40, result);
                                            queryResult = Memory.release(result);
                                            result = queryResult;
                                        }
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                } else {
                                    Memory.writeInt64(actionHandler, computedMetricSeventh);
                                    Memory.writeInt64(actionHandler, 8, computedMetricExtra);
                                    Memory.writeInt64(actionHandler, 16, computedMetricEighth);
                                    if (computedMetricSixth != 0) return Memory.release(computedMetricSixth);
                                    return result;
                                }
                                if (!shouldJumpSeventh) {
                                    skipSectionFifth = Boolean(shouldJumpFourth);
                                }
                                if (!skipSectionFifth) {
                                    workItemExtra = workItemAux;
                                }
                                if (!skipSectionFifth) {
                                    if (workItemExtra == computedMetricSixth) {
                                        if (computedMetricSixth == 0) return result;
                                        return Memory.release(computedMetricSixth);
                                    }
                                }
                                shouldJumpStep17 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep17 = true;
                                }
                                if (shouldJumpStep17) {
                                    enterBranchStep18 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionFifth = false;
                            computedMetricSeventh = computedMetricEighth;
                            shouldJumpEighth = false;
                            if (workItemAux == computedMetricSeventh) {
                                result = Memory.readInt64(workItemExtra - 24);
                                shouldJumpEighth = true;
                            }
                            if (shouldJumpEighth) {
                                enterBranchStep9 = true;
                                continue;
                            }
                            break;
                        }
                        enterBranchStep12 = true; continue;
                        break;
                    }
                }
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
            }
            if (!shouldJumpStep21) {
                NativeRuntime.std_vector_base_common(actionHandler);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

    static processTStdVectorManipulator_ActionEventPropsStepSecondary(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItem = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(result, 8) == target) {
            Memory.writeInt64(actionHandler, 8, target);
            return result;
        }
        do {
            workItemNext = Memory.readInt64(workItem - 24);
            shouldJumpThird = false;
            enterBranchFifth = false;
            enterBranchSeventh = false;
            shouldJumpStep13 = false;
            while (true) {
                shouldJumpStep12 = false;
                while (enterBranchSeventh || true) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (enterBranchEighth || (enterBranchFifth || (workItemNext != 0))) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                workItemAlt = Memory.readInt64(workItem - 16);
                            }
                            if (!enterBranchSixth) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (enterBranchStep9 || (!enterBranchSixth)) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (!enterBranchStep10 && (workItemAlt == workItemNext)) {
                                result = workItemNext;
                            } else {
                                enterBranchSeventh = false;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt - 24)) & 1) == 0) {
                                    workItemAux = workItemAlt - 48;
                                    if (((Memory.readUint8(workItemAlt - 48)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        Memory.release(Memory.readInt64(workItemAlt - 32));
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.release(Memory.readInt64(workItemAlt - 8));
                                    workItemAux = workItemAlt - 48;
                                    if (((Memory.readUint8(workItemAlt - 48)) & 1) == 0) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        Memory.release(Memory.readInt64(workItemAlt - 32));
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
                            Memory.writeInt64(workItem - 16, workItemNext);
                            Memory.release(result);
                        }
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpThird) {
                        result = Memory.readInt64(workItem - 48);
                        workItemNext = workItem - 56;
                        if (!(result == 0)) {
                            Memory.writeInt64(workItem - 40, result);
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        workItem = workItemNext;
                        if (workItem == target) {
                            Memory.writeInt64(actionHandler, 8, target);
                            return result;
                        }
                        shouldJumpStep11 = true;
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    workItemAlt = workItemAux;
                    shouldJumpFourth = false;
                    if (workItemNext == workItemAlt) {
                        result = Memory.readInt64(workItem - 24);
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

}
