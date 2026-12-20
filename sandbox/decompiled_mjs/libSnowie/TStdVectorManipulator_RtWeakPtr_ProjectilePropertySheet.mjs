/**
 * TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet
 * Hierarchy: 21TStdVectorManipulatorI9RtWeakPtrI23ProjectilePropertySheetEE
 */
"use strict";

export class TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet {
    constructor() {
    }

    getRtClass() {
        return;
    }

    getObjectFlags(target) {
        return Memory.release(target);
    }

    destroy(target, context, options) {
        let queryResultSixth = 0, queryResultSeventh = 0, workItemSlot13 = 0, queryResultEighth = 0, workItemSlot12 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemSlot12;
        workItemAux = target;
        workItemFifth = options;
        shouldJumpStep19 = false;
        stepGuard: {
            shouldJumpStep18 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemNext + 1636);
                queryResultSixth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(context);
                workItemFifth = queryResultSixth;
                workItemSeventh = 22015436;
                shouldJumpStep17 = false;
                if (workItemFifth != 0) {
                    queryResultSeventh = FunctionPointer.invoke(result)(workItemExtra, (workItemFifth & 4294967295));
                    workItemFifth = workItemFifth & 4294967295;
                    shouldJumpStep16 = false;
                    if (queryResultSeventh != 0) {
                        workItemNext = workItemExtra.positionZ;
                        targetX = workItemExtra.positionX;
                        if (targetX >= workItemNext) break stepGuard;
                        Memory.writeInt64(targetX, workItemFifth);
                        Memory.writeInt64(workItemExtra, 24, (targetX + 8));
                        shouldJumpStep16 = true;
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                }
                if (!shouldJumpStep18) {
                    return 0;
                }
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
            }
            if (!shouldJumpStep19) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep23 = false;
                enterBranchStep25 = false;
                while (true) {
                    if (enterBranchStep25 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep25) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                        }
                        enterBranchStep25 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep23 = true;
                        }
                        if (!shouldJumpStep23) {
                            Memory.release(localDataNext);
                            shouldJumpStep23 = true;
                        }
                    }
                    enterBranchStep24 = Boolean(shouldJumpStep23);
                    do {
                        if (!enterBranchStep24) {
                            Memory.writeInt64(workItemExtra, 16, (Memory.readInt64(workItemExtra, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemExtra), localDataAlt, 1);
                            return 1;
                        }
                        workItemNext = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 8;
                        workItemSixth = workItemSixth + 1;
                    } while (workItemSixth >= ((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3));
                    enterBranchStep25 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep20 = Boolean(shouldJumpStep19);
        if (!enterBranchStep20) {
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
        while (enterBranchStep20 || true) {
            enterBranchStep21 = Boolean(enterBranchStep20);
            if (enterBranchStep21 || (enterBranchStep11 || ((targetX >> 61) == 0))) {
                enterBranchStep22 = Boolean(enterBranchStep21);
                if (!enterBranchStep22) {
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
                if (enterBranchStep22 || (enterBranchStep12 || (!shouldJumpFifth))) {
                    if (!enterBranchStep22) {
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
                        queryResultEighth = FunctionPointer.invoke(queryResultExtra)(workItemExtra, workItemFifth);
                    }
                    if (!enterBranchStep13) {
                        workItemExtra = queryResultEighth;
                    }
                    if (!enterBranchStep13) {
                        shouldJumpFirst = false;
                    }
                    if (!enterBranchStep13) {
                        shouldJumpEighth = false;
                    }
                    if (enterBranchStep13 || (workItemExtra >= 1)) {
                        skipSectionStep14 = Boolean(enterBranchStep13);
                        if (!skipSectionStep14) {
                            workItemNext = Memory.readInt64(target);
                        }
                        if (!skipSectionStep14) {
                            targetX = workItemExtra & 4294967295;
                        }
                        if (!skipSectionStep14) {
                            workItemFifth = Memory.readInt64(target, 8);
                        }
                        if (!skipSectionStep14) {
                            if ((targetX - ((workItemFifth - workItemNext) >> 3)) > 0) {
                                TStdVectorManipulator_RtWeakPtr_ProjectilePropertySheet.processTStdVectorManipulator_RtWeakPtr_ProjectilePropertySheetStep(target);
                            } else if ((workItemSlot14 & 2) == 0) {
                                workItemSixth = workItemNext + (targetX << 3);
                                do {
                                    shouldJumpStep15 = false;
                                    if (workItemSixth != workItemFifth) {
                                        queryResultFifth = SnowieRuntime.invokeHelperVariant1209(21859080);
                                        FunctionPointer.invoke(queryResultFifth)((workItemFifth - 8), 0);
                                        workItemFifth = workItemFifth - 8;
                                        shouldJumpStep15 = true;
                                    }
                                } while (shouldJumpStep15);
                                Memory.writeInt64(target, 8, workItemSixth);
                            }
                        }
                        if (!skipSectionStep14) {
                            workItemExtra = workItemExtra & 4294967295;
                        }
                        if (!skipSectionStep14) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionStep14) {
                            workItemSixth = 0;
                        }
                        skipSectionStep14 = false;
                        enterBranchStep11 = false;
                        workItemNext = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if (workItemSixth >= ((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3)) {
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
            workItemFifth = workItemFifth + 8;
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
        return (Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3;
    }

    static processTStdVectorManipulator_RtWeakPtr_ProjectilePropertySheetStep(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 16);
        workItemFifth = Memory.readInt64(zombie, 8);
        workItemSixth = target;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (workItemSixth > ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 3)) {
                    workItemExtra = ((workItemFifth - Memory.readInt64(zombie)) >> 3) + target;
                    workItemSeventh = (workItemFifth - Memory.readInt64(zombie)) >> 3;
                    workItemEighth = Memory.readInt64(zombie);
                    if ((workItemExtra >> 61) != 0) break stepGuard;
                    workItem = ((1152921504606846975) > ((workItemAux - workItemEighth) >> 3)) ? ((((workItemAux - workItemEighth) >> 2) < workItemExtra) ? workItemExtra : ((workItemAux - workItemEighth) >> 2)) : 2305843009213693951;
                    workItemNinth = workItem;
                    if (workItemNinth == 0) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        if ((workItemNinth >> 61) != 0) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemNinth << 3);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        queryResultNext = Memory.fill(workItemFifth, 0, (target << 3));
                        result = queryResultNext;
                        workItemFifth = (target << 3) + workItemFifth;
                    }
                    Memory.writeInt64(zombie, 8, workItemFifth);
                    return result;
                    result = 0;
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    queryResultAlt = Memory.fill((result + (workItemSeventh << 3)), 0, (target << 3));
                    workItemNext = result;
                    result = queryResultAlt;
                    workItemAlt = workItemSeventh;
                    workItemSeventh = workItemNext + (workItemSeventh << 3);
                    workItemNinth = workItemNext + (workItemNinth << 3);
                    workItemTenth = (target << 3) + (workItemNext + (workItemAlt << 3));
                    if (workItemFifth != workItemEighth) {
                        do {
                            Memory.writeInt64((workItemSeventh - 8), Memory.readInt64(workItemFifth - 8));
                            workItemFifth = workItemFifth - 8;
                            workItemSeventh = workItemSeventh - 8;
                        } while (workItemEighth != workItemFifth);
                        workItemFifth = Memory.readInt64(zombie, 8);
                        workItemSixth = Memory.readInt64(zombie);
                    } else {
                        workItemSixth = workItemFifth;
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemTenth);
                    Memory.writeInt64(zombie, 16, workItemNinth);
                    do {
                        shouldJumpFirst = false;
                        if (workItemSixth != workItemFifth) {
                            queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
                            queryResultAux = FunctionPointer.invoke(queryResult)((workItemFifth - 8), 0);
                            result = queryResultAux;
                            workItemFifth = workItemFifth - 8;
                            shouldJumpFirst = true;
                        }
                    } while (shouldJumpFirst);
                    if (workItemSixth != 0) {
                        return Memory.release(workItemSixth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                NativeRuntime.std_vector_base_common(zombie);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

}
