/**
 * TStdVectorManipulator_ExtraZombieProps
 * Hierarchy: 21TStdVectorManipulatorI16ExtraZombiePropsE
 */
"use strict";

export class TStdVectorManipulator_ExtraZombieProps {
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
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0;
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
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 7), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep21 = false;
                enterBranchStep23 = false;
                while (true) {
                    if (enterBranchStep23 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep23) {
                            workItemFifth = 0;
                            workItemSixth = 0;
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
                        workItemFifth = workItemFifth + 128;
                        workItemSixth = workItemSixth + 1;
                    } while (workItemSixth >= ((Memory.readInt64(workItemAux, 8) - workItemNext) >> 7));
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
                            workItemNext = Memory.readInt64(target);
                            targetX = workItemExtra & 4294967295;
                            workItemFifth = Memory.readInt64(target, 8);
                            if ((targetX - ((workItemFifth - workItemNext) >> 7)) > 0) {
                                TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStepFourth(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                workItemSeventh = workItemNext + (targetX << 7);
                                if (workItemFifth != workItemSeventh) {
                                    workItemSixth = target + 16;
                                    do {
                                        TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStepFifth(workItemSixth, (workItemFifth - 128));
                                        workItemFifth = workItemFifth - 128;
                                    } while (workItemSeventh != workItemFifth);
                                }
                                Memory.writeInt64(target, 8, workItemSeventh);
                            }
                            workItemExtra = workItemExtra & 4294967295;
                            workItemFifth = 0;
                            workItemSixth = 0;
                        }
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if (workItemSixth >= ((Memory.readInt64(workItemAux, 8) - workItemNext) >> 7)) {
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
            workItemFifth = workItemFifth + 128;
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
        return (Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 7;
    }

    static processTStdVectorManipulator_ExtraZombiePropsStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStepSixth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_ExtraZombiePropsStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_ExtraZombiePropsStepTertiary(zombie) {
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

    static processTStdVectorManipulator_ExtraZombiePropsStepFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItemAlt = Memory.readInt64(zombie, 16);
        workItemSlot11 = target;
        workItemSlot13 = Memory.readInt64(zombie, 8);
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (workItemSlot11 > ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 7)) {
                    workItemAux = ((workItemSlot13 - Memory.readInt64(zombie)) >> 7) + target;
                    workItemTenth = zombie + 16;
                    workItemSlot14 = workItemSlot13 - Memory.readInt64(zombie);
                    workItemSlot15 = Memory.readInt64(zombie);
                    workItemSlot16 = (workItemSlot13 - Memory.readInt64(zombie)) >> 7;
                    if ((workItemAux >> 57) != 0) break stepGuard;
                    workItem = ((72057594037927935) > ((workItemAlt - workItemSlot15) >> 7)) ? ((((workItemAlt - workItemSlot15) >> 6) < workItemAux) ? workItemAux : ((workItemAlt - workItemSlot15) >> 6)) : 144115188075855871;
                    workItemSlot12 = workItem;
                    if (workItemSlot12 == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if ((workItemSlot12 >> 57) != 0) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemSlot12 << 7);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        workItemAlt = workItemSlot13 + (target << 7);
                        workItemAux = target << 7;
                        workItemExtra = workItemSlot13 + 72;
                        workItemFifth = ExtraZombieProps.ClassDescriptor;
                        computedMetric = 0.0;
                        do {
                            Memory.writeBlock128(workItemExtra, computedMetric);
                            Memory.writeBlock128(workItemExtra + 16, computedMetric);
                            Memory.writeBlock128(workItemExtra - 32, computedMetric);
                            Memory.writeBlock128(workItemExtra - 16, computedMetric);
                            Memory.writeBlock128(workItemExtra - 64, computedMetric);
                            Memory.writeBlock128(workItemExtra - 48, computedMetric);
                            Memory.writeInt64(workItemExtra - 72, workItemFifth);
                            Memory.writeInt64(workItemExtra - 48, 0);
                            Memory.writeInt64(workItemExtra - 40, 0);
                            Memory.writeInt64(workItemExtra - 32, 0);
                            Memory.writeUint16(workItemExtra - 24, 0);
                            Memory.writeUint16(workItemExtra, 0);
                            Memory.writeInt64(workItemExtra, 40, 0);
                            Memory.writeInt64(workItemExtra, 48, 0);
                            Memory.writeInt64(workItemExtra, 32, 0);
                            workItemAux = workItemAux - 128;
                            workItemExtra = workItemExtra + 128;
                        } while (workItemAux != 0);
                        Memory.writeInt64(zombie, 8, workItemAlt);
                        return result;
                    }
                    Memory.writeInt64(zombie, 8, workItemSlot13);
                    return result;
                    result = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemNext = ((((workItemSlot14 >= 0) ? workItemSlot14 : (~0)) < 1) ? ((workItemSlot14 >= 0) ? workItemSlot14 : (~0)) : (0 + 1)) * ((((workItemSlot15 - workItemSlot13) > workItemSlot14) ? (workItemSlot15 - workItemSlot13) : workItemSlot14) >> 7);
                    workItemAlt = result + (workItemSlot16 << 7);
                    workItemAux = (result + (workItemSlot16 << 7)) + (target << 7);
                    workItemExtra = ExtraZombieProps.ClassDescriptor;
                    workItemFifth = target << 7;
                    workItemSixth = (result + (workItemNext << 7)) + 72;
                    computedMetric = 0.0;
                    do {
                        Memory.writeBlock128(workItemSixth, computedMetric);
                        Memory.writeBlock128(workItemSixth + 16, computedMetric);
                        Memory.writeBlock128(workItemSixth - 32, computedMetric);
                        Memory.writeBlock128(workItemSixth - 16, computedMetric);
                        Memory.writeBlock128(workItemSixth - 64, computedMetric);
                        Memory.writeBlock128(workItemSixth - 48, computedMetric);
                        Memory.writeInt64(workItemSixth - 72, workItemExtra);
                        Memory.writeInt64(workItemSixth - 48, 0);
                        Memory.writeInt64(workItemSixth - 40, 0);
                        Memory.writeInt64(workItemSixth - 32, 0);
                        Memory.writeUint16(workItemSixth - 24, 0);
                        Memory.writeUint16(workItemSixth, 0);
                        Memory.writeInt64(workItemSixth, 40, 0);
                        Memory.writeInt64(workItemSixth, 48, 0);
                        Memory.writeInt64(workItemSixth, 32, 0);
                        workItemFifth = workItemFifth - 128;
                        workItemSixth = workItemSixth + 128;
                    } while (workItemFifth != 0);
                    workItemFifth = result + (workItemSlot12 << 7);
                    workItemSixth = Memory.readInt64(zombie, 8);
                    workItemSlot11 = Memory.readInt64(zombie);
                    if (workItemSixth != workItemSlot11) {
                        workItemSeventh = 0;
                        workItemEighth = workItemSlot11 - workItemSixth;
                        workItemNinth = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 128, workItemNinth);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 128, workItemExtra);
                            Memory.writeBlock128((workItemAlt + workItemSeventh) - 120, Memory.readBlock128((workItemSixth + workItemSeventh) - 120));
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 88, Memory.readInt64((workItemSixth + workItemSeventh) - 88));
                            Memory.writeBlock128((workItemAlt + workItemSeventh) - 104, Memory.readBlock128((workItemSixth + workItemSeventh) - 104));
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 96, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 88, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 104, 0);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 64, Memory.readInt64((workItemSixth + workItemSeventh) - 64));
                            Memory.writeBlock128((workItemAlt + workItemSeventh) - 80, Memory.readBlock128((workItemSixth + workItemSeventh) - 80));
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 72, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 64, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 80, 0);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 40, Memory.readInt64((workItemSixth + workItemSeventh) - 40));
                            Memory.writeBlock128((workItemAlt + workItemSeventh) - 56, Memory.readBlock128((workItemSixth + workItemSeventh) - 56));
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 48, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 40, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 56, 0);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 16, 0);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 8, 0);
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 24, 0);
                            Memory.writeUint8((workItemAlt + workItemSeventh) - 30, (Memory.readUint8((workItemSixth + workItemSeventh) - 30)));
                            Memory.writeUint16((workItemAlt + workItemSeventh) - 32, (Memory.readUint16((workItemSixth + workItemSeventh) - 32)));
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 24, Memory.readInt64((workItemSixth + workItemSeventh) - 24));
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 16, Memory.readInt64((workItemSixth + workItemSeventh) - 16));
                            Memory.writeInt64((workItemAlt + workItemSeventh) - 8, Memory.readInt64((workItemSixth + workItemSeventh) - 8));
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 24, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 16, 0);
                            Memory.writeInt64((workItemSixth + workItemSeventh) - 8, 0);
                            result = Memory.readInt64((workItemSixth + workItemSeventh) - 8);
                            workItemSeventh = workItemSeventh - 128;
                        } while (workItemEighth != workItemSeventh);
                        Memory.writeInt64(zombie, (workItemAlt + workItemSeventh));
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.writeInt64(zombie, 16, workItemFifth);
                        workItemSlot11 = Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        if (workItemSlot12 != workItemSlot11) {
                            do {
                                queryResult = TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStepFifth(workItemTenth, (workItemSlot12 - 128));
                                result = queryResult;
                                workItemSlot12 = workItemSlot12 - 128;
                            } while (workItemSlot11 != workItemSlot12);
                        }
                        if (workItemSlot11 == 0) return result;
                        return Memory.release(workItemSlot11);
                    }
                    Memory.writeInt64(zombie, workItemAlt);
                    Memory.writeInt64(zombie, 8, workItemAux);
                    Memory.writeInt64(zombie, 16, workItemFifth);
                    if (workItemSlot11 != 0) return Memory.release(workItemSlot11);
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

    static processTStdVectorManipulator_ExtraZombiePropsStepFifth(target) {
        let workItem = 0;
        Memory.writeInt64(target, ExtraZombieProps.ClassDescriptor);
        workItem = target + 104;
        if (Memory.readInt64(workItem) != 0) {
            TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStepTertiary(target);
            Memory.release(Memory.readInt64(target));
        }
        if (((target.maxBaseHealth) & 1) == 0) {
            if (((target.prevPositionX) & 1) != 0) {
                Memory.release(target.velocityZ);
                if (((target.positionX) & 1) == 0) return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
                Memory.release(target.gridCol);
                return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
            }
            if (((target.positionX) & 1) != 0) {
                Memory.release(target.gridCol);
                return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
            }
            return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
        }
        Memory.release(target.renderScale);
        if (((target.prevPositionX) & 1) == 0) {
            if (((target.positionX) & 1) != 0) {
            Memory.release(target.gridCol);
            return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
            }
            return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
        }
        Memory.release(target.velocityZ);
        if (((target.positionX) & 1) == 0) return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
        Memory.release(target.gridCol);
        return TStdVectorManipulator_ExtraZombieProps.processTStdVectorManipulator_ExtraZombiePropsStep(target);
    }

    static processTStdVectorManipulator_ExtraZombiePropsStepSixth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
