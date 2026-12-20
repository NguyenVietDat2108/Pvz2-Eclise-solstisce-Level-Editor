/**
 * TStdVectorManipulator_ActionCommand
 * Hierarchy: 21TStdVectorManipulatorI13ActionCommandE
 */
"use strict";

export class TStdVectorManipulator_ActionCommand {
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
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, shouldJumpStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNext = 5973056;
        workItemAlt = workItemSlot11;
        workItemAux = target;
        workItemFifth = options;
        shouldJumpStep38 = false;
        stepGuard: {
            shouldJumpStep37 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemNext + 1636);
                queryResultFifth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(context);
                workItemFifth = queryResultFifth;
                workItemSixth = 22015436;
                shouldJumpStep36 = false;
                if (workItemFifth != 0) {
                    queryResultSixth = FunctionPointer.invoke(result)(workItemExtra, (workItemFifth & 4294967295));
                    workItemFifth = workItemFifth & 4294967295;
                    shouldJumpStep35 = false;
                    if (queryResultSixth != 0) {
                        workItemNext = workItemExtra.positionZ;
                        targetX = workItemExtra.positionX;
                        if (targetX >= workItemNext) break stepGuard;
                        Memory.writeInt64(targetX, workItemFifth);
                        Memory.writeInt64(workItemExtra, 24, (targetX + 8));
                        shouldJumpStep35 = true;
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                }
                if (!shouldJumpStep37) {
                    return 0;
                }
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
            }
            if (!shouldJumpStep38) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 4) * 2863311531), 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep43 = false;
                enterBranchStep45 = false;
                while (true) {
                    if (enterBranchStep45 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep45) {
                            workItemFifth = 0;
                            computedMetricNext = 0;
                            workItemSixth = 12297829382473034411;
                        }
                        enterBranchStep45 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep43 = true;
                        }
                        if (!shouldJumpStep43) {
                            Memory.release(localDataNext);
                            shouldJumpStep43 = true;
                        }
                    }
                    enterBranchStep44 = Boolean(shouldJumpStep43);
                    do {
                        if (!enterBranchStep44) {
                            Memory.writeInt64(workItemExtra, 16, (Memory.readInt64(workItemExtra, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemExtra), localDataAlt, 1);
                            return 1;
                        }
                        workItemNext = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 48;
                        computedMetricNext = computedMetricNext + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 4) * workItemSixth) <= computedMetricNext);
                    enterBranchStep45 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep39 = Boolean(shouldJumpStep38);
        if (!enterBranchStep39) {
            workItemSlot12 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            computedMetricNext = Memory.readInt64(workItemExtra, 16);
            workItemSixth = workItemSlot12 - Memory.readInt64(workItemExtra, 16);
            workItemNinth = (workItemSlot12 - Memory.readInt64(workItemExtra, 16)) >> 3;
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            shouldJumpStep13 = false;
            shouldJumpStep19 = false;
            enterBranchStep21 = false;
            enterBranchStep27 = false;
        }
        while (enterBranchStep39 || true) {
            enterBranchStep40 = Boolean(enterBranchStep39);
            while (enterBranchStep40 || (enterBranchStep27 || true)) {
                enterBranchStep41 = Boolean(enterBranchStep40);
                if (!enterBranchStep41) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                }
                if (enterBranchStep41 || (enterBranchStep28 || (enterBranchStep21 || ((targetX >> 61) == 0)))) {
                    enterBranchStep42 = Boolean(enterBranchStep41);
                    if (!enterBranchStep42) {
                        enterBranchStep29 = Boolean(enterBranchStep28);
                        if (!enterBranchStep29) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (!enterBranchStep22) {
                                workItem = ((1152921504606846975) > ((workItemNext - computedMetricNext) >> 3)) ? ((((workItemNext - computedMetricNext) >> 2) < targetX) ? targetX : ((workItemNext - computedMetricNext) >> 2)) : 2305843009213693951;
                                workItemTenth = workItem;
                                shouldJumpStep12 = false;
                                if (workItemTenth != 0) {
                                    if ((workItemTenth >> 61) != 0) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        allocatedBuffer = Memory.allocate(workItemTenth << 3);
                                        workItemSeventh = allocatedBuffer;
                                    }
                                } else {
                                    workItemSeventh = 0;
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                shouldJumpStep18 = false;
                            }
                        }
                    }
                    if (enterBranchStep42 || (enterBranchStep29 || (enterBranchStep22 || (!shouldJumpStep13)))) {
                        if (!enterBranchStep42) {
                            enterBranchStep30 = Boolean(enterBranchStep29);
                            if (!enterBranchStep30) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    Memory.writeInt64((workItemSeventh + (workItemNinth << 3)), workItemFifth);
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    workItemEighth = (workItemSeventh + (workItemNinth << 3)) + 8;
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    workItemNinth = workItemSeventh + (workItemTenth << 3);
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    if (workItemSixth >= 1) {
                                        Memory.copy(workItemSeventh, computedMetricNext, workItemSixth);
                                    }
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    Memory.writeInt64(workItemExtra, 16, workItemSeventh);
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    Memory.writeInt64(workItemExtra, 24, workItemEighth);
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    Memory.writeInt64(workItemExtra, 32, workItemNinth);
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    workItemSixth = 22015436;
                                }
                            }
                            if (!enterBranchStep30) {
                                if (!enterBranchStep23) {
                                    if (computedMetricNext != 0) {
                                        Memory.release(computedMetricNext);
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                queryResultExtra = SnowieRuntime.invokeHelperVariant1209(workItemSixth + 56);
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                queryResultSeventh = FunctionPointer.invoke(queryResultExtra)(workItemExtra, workItemFifth);
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                workItemExtra = queryResultSeventh;
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                shouldJumpThird = false;
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                shouldJumpStep9 = false;
                            }
                        }
                        if (!enterBranchStep30) {
                            if (!enterBranchStep23) {
                                shouldJumpStep17 = false;
                            }
                        }
                        if (enterBranchStep30 || (enterBranchStep23 || (workItemExtra >= 1))) {
                            enterBranchStep31 = Boolean(enterBranchStep30);
                            if (!enterBranchStep31) {
                                enterBranchStep24 = Boolean(enterBranchStep23);
                                if (!enterBranchStep24) {
                                    computedMetric = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 4) * 12297829382473034411);
                                }
                                if (!enterBranchStep24) {
                                    workItemNext = Memory.readInt64(target);
                                }
                                if (!enterBranchStep24) {
                                    targetX = workItemExtra & 4294967295;
                                }
                                if (!enterBranchStep24) {
                                    workItemFifth = Memory.readInt64(target, 8);
                                }
                                if (!enterBranchStep24) {
                                    shouldJumpSecond = false;
                                }
                            }
                            if (enterBranchStep31 || (!enterBranchStep24)) {
                                enterBranchStep32 = Boolean(enterBranchStep31);
                                if (!enterBranchStep32 && ((targetX - (((workItemFifth - workItemNext) >> 4) * 12297829382473034411)) > 0)) {
                                    TStdVectorManipulator_ActionCommand.processTStdVectorManipulator_ActionCommandStep(target);
                                } else {
                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                    if (!enterBranchStep33) {
                                        shouldJumpFirst = false;
                                    }
                                    if (enterBranchStep33 || ((workItemSlot13 & 2) == 0)) {
                                        enterBranchStep34 = Boolean(enterBranchStep33);
                                        if (!enterBranchStep34) {
                                            computedMetricNext = workItemNext + (targetX * 48);
                                            if (workItemFifth != computedMetricNext) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (enterBranchStep34 || (!shouldJumpFirst)) {
                                            enterBranchStep27 = false;
                                            Memory.writeInt64(workItemAux, 8, computedMetricNext);
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (!enterBranchStep24) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (!enterBranchStep24) {
                                shouldJumpEighth = false;
                            }
                            if (!enterBranchStep24) {
                                shouldJumpStep16 = false;
                            }
                            if (enterBranchStep24 || (!shouldJumpThird)) {
                                if (!enterBranchStep24) {
                                    workItemExtra = workItemExtra & 4294967295;
                                    workItemFifth = 0;
                                    computedMetricNext = 0;
                                    workItemSixth = 12297829382473034411;
                                }
                                enterBranchStep21 = false;
                                workItemNext = Memory.readInt64(workItemAux);
                                shouldJumpStep15 = false;
                                if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 4) * workItemSixth) <= computedMetricNext) {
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
                                    workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
                                    if ((localDataAlt & 1) == 0) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        Memory.release(localDataNext);
                                        shouldJumpEighth = true;
                                    }
                                }
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                            if (!shouldJumpStep17) {
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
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
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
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
                            skipSectionFifth = Boolean(shouldJumpFourth);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep11) {
                        if (!skipSectionFifth) {
                            NativeRuntime.std_vector_base_common();
                        }
                    }
                }
                skipSectionStep14 = false;
                if (!skipSectionStep11) {
                    if (!skipSectionFifth) {
                        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                    }
                }
                skipSectionStep11 = false;
                if (!skipSectionFifth) {
                    workItemFifth = workItemFifth + 48;
                }
                if (!skipSectionFifth) {
                    computedMetricNext = computedMetricNext + 1;
                }
                if (!skipSectionFifth) {
                    if (workItemExtra == computedMetricNext) {
                        Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                        return 1;
                    }
                }
                shouldJumpStep20 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep20 = true;
                }
                if (shouldJumpStep20) {
                    enterBranchStep21 = true;
                    continue;
                }
                break;
            }
            shouldJumpStep26 = false;
            repeatStep7: while (true) {
                if (!skipSectionFifth) {
                    workItemFifth = workItemSixth;
                }
                shouldJumpStep25 = false;
                if (!skipSectionFifth) {
                    if (computedMetricNext == workItemFifth) {
                        shouldJumpStep25 = true;
                    }
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                    break;
                }
                skipSectionFifth = false;
                shouldJumpSixth = false;
                if (((Memory.readUint8(workItemFifth - 24)) & 1) == 0) {
                    workItemSixth = workItemFifth - 48;
                    if (((Memory.readUint8(workItemFifth - 48)) & 1) == 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Memory.release(Memory.readInt64(workItemFifth - 32));
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    continue repeatStep7;
                }
                Memory.release(Memory.readInt64(workItemFifth - 8));
                workItemSixth = workItemFifth - 48;
                if (((Memory.readUint8(workItemFifth - 48)) & 1) == 0) {
                    continue repeatStep7;
                }
                Memory.release(Memory.readInt64(workItemFifth - 32));
                continue repeatStep7;
                break;
            }
            if (shouldJumpStep26) {
                enterBranchStep27 = true;
                continue;
            }
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 4) * 2863311531;
    }

    static processTStdVectorManipulator_ActionCommandStep(actionHandler, target) {
        let computedMetricTenth = 0, computedMetricSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetricExtra = 0, workItemAlt = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemAux = 0, workItemExtra = 0, computedMetricSeventh = 0, workItemFifth = 0, computedMetricEighth = 0, workItemSixth = 0;
        let computedMetricNinth = ((Memory.readInt64(actionHandler, 16) - Memory.readInt64(actionHandler, 8)) >> 4) * 12297829382473034411;
        result = actionHandler;
        computedMetricExtra = Memory.readInt64(actionHandler, 16);
        computedMetricFifth = 12297829382473034411;
        computedMetricSixth = Memory.readInt64(actionHandler, 8);
        workItemAux = actionHandler;
        workItemExtra = target;
        shouldJumpSixth = false;
        stepGuardSecond: {
            shouldJumpFifth = false;
            stepGuard: {
                shouldJumpFourth = false;
                if (computedMetricNinth < workItemExtra) {
                    workItemAlt = 384307168202282325;
                    workItem = computedMetricFifth;
                    computedMetricFifth = (((computedMetricSixth - Memory.readInt64(actionHandler)) >> 4) * computedMetricFifth) + target;
                    computedMetricSeventh = ((computedMetricSixth - Memory.readInt64(actionHandler)) >> 4) * workItem;
                    workItemFifth = Memory.readInt64(actionHandler);
                    if (computedMetricFifth > workItemAlt) break stepGuard;
                    computedMetric = (((((computedMetricExtra - workItemFifth) >> 4) * 12297829382473034411) << 1) < computedMetricFifth) ? computedMetricFifth : ((((computedMetricExtra - workItemFifth) >> 4) * 12297829382473034411) << 1);
                    computedMetricNext = ((((computedMetricExtra - workItemFifth) >> 4) * 12297829382473034411) < (192153584101141162)) ? computedMetric : workItemAlt;
                    computedMetricEighth = computedMetricNext;
                    workItemSixth = 12297829382473034411;
                    if (computedMetricEighth == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        if (computedMetricEighth > workItemAlt) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((computedMetricEighth + (computedMetricEighth << 1)) << 4);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAlt = (((target * 48) - 48) * (12297829382473034411)) >> 64;
                        computedMetricTenth = Memory.fill(computedMetricSixth, 0, (48 + ((computedMetricAlt >> 5) * 48)));
                        result = computedMetricTenth;
                        computedMetricSixth = computedMetricSixth + (48 + ((computedMetricAlt >> 5) * 48));
                    }
                    Memory.writeInt64(actionHandler, 8, computedMetricSixth);
                    return result;
                    result = 0;
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    computedMetricAux = (((target * 48) - 48) * workItemSixth) >> 64;
                    computedMetricSlot11 = Memory.fill((result + (computedMetricSeventh * 48)), 0, (48 + ((computedMetricAux >> 5) * 48)));
                    workItemNext = result;
                    result = computedMetricSlot11;
                    computedMetricExtra = (workItemNext + (computedMetricSeventh * 48)) + (48 + ((computedMetricAux >> 5) * 48));
                    computedMetricSeventh = workItemNext + (computedMetricSeventh * 48);
                    computedMetricEighth = workItemNext + (computedMetricEighth * 48);
                    shouldJumpSecond = false;
                    enterBranchThird = false;
                    while (true) {
                        if (enterBranchThird || (computedMetricSixth != workItemFifth)) {
                            if (!enterBranchThird) {
                                do {
                                    Memory.writeInt64(computedMetricSeventh - 32, Memory.readInt64(computedMetricSixth - 32));
                                    Memory.writeBlock128(computedMetricSeventh - 48, Memory.readBlock128(computedMetricSixth - 48));
                                    Memory.writeInt64(computedMetricSixth - 40, 0);
                                    Memory.writeInt64(computedMetricSixth - 32, 0);
                                    Memory.writeInt64(computedMetricSixth - 48, 0);
                                    Memory.writeInt64(computedMetricSeventh - 8, Memory.readInt64(computedMetricSixth - 8));
                                    Memory.writeBlock128(computedMetricSeventh - 24, Memory.readBlock128(computedMetricSixth - 24));
                                    Memory.writeInt64(computedMetricSixth - 16, 0);
                                    Memory.writeInt64(computedMetricSixth - 8, 0);
                                    Memory.writeInt64(computedMetricSixth - 24, 0);
                                    computedMetricSixth = computedMetricSixth - 48;
                                    computedMetricSeventh = computedMetricSeventh - 48;
                                } while (workItemFifth != computedMetricSixth);
                                Memory.writeInt64(actionHandler, computedMetricSeventh);
                                Memory.writeInt64(actionHandler, 8, computedMetricExtra);
                                Memory.writeInt64(actionHandler, 16, computedMetricEighth);
                                computedMetricSixth = Memory.readInt64(actionHandler);
                                workItemExtra = Memory.readInt64(actionHandler, 8);
                                if (workItemExtra == computedMetricSixth) {
                                    if (computedMetricSixth == 0) return result;
                                    return Memory.release(computedMetricSixth);
                                }
                            }
                            enterBranchThird = false;
                            shouldJumpFirst = false;
                            if (((Memory.readUint8(workItemExtra - 24)) & 1) == 0) {
                                workItemAux = workItemExtra - 48;
                                if (((Memory.readUint8(workItemExtra - 48)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResult = Memory.release(Memory.readInt64(workItemExtra - 32));
                                    result = queryResult;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemExtra - 8));
                                result = queryResultNext;
                                workItemAux = workItemExtra - 48;
                                if (((Memory.readUint8(workItemExtra - 48)) & 1) == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    queryResult = Memory.release(Memory.readInt64(workItemExtra - 32));
                                    result = queryResult;
                                }
                            }
                        } else {
                            Memory.writeInt64(actionHandler, computedMetricSeventh);
                            Memory.writeInt64(actionHandler, 8, computedMetricExtra);
                            Memory.writeInt64(actionHandler, 16, computedMetricEighth);
                            if (computedMetricSixth != 0) return Memory.release(computedMetricSixth);
                            return result;
                        }
                        workItemExtra = workItemAux;
                        if (computedMetricSixth == workItemExtra) {
                            if (computedMetricSixth == 0) return result;
                            return Memory.release(computedMetricSixth);
                        }
                        enterBranchThird = true; continue;
                        break;
                    }
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                NativeRuntime.std_vector_base_common(actionHandler);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

}
