/**
 * OttoBotGoal extends LevelModule
 * Hierarchy: OttoBotGoal -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class OttoBotGoal extends LevelModule {
    constructor() {
        super();
    }

    destroyAndFree() {
        ExceptionRuntime.trap();
        return;
    }

    canSpawnWaveEntity(target) {
        let queryResultNext = 0, allocatedBuffer = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = OttoBotGoal.processOttoBotGoalStepSecondary(target);
        workItemAlt = target;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItemNext = 0;
            } else {
                queryResultNext = OttoBotGoal.processOttoBotGoalStep(target);
                localDataAlt = 0;
                localDataNext = 0;
                result = Memory.readInt64(queryResultNext, 8) - Memory.readInt64(queryResultNext);
                workItemAux = queryResultNext;
                if (result != 0) {
                    workItemExtra = result >> 3;
                    if ((workItemExtra >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    localDataAlt = allocatedBuffer + (workItemExtra << 3);
                    workItemSixth = (Memory.readInt64(workItemAux, 8) - Memory.readInt64(workItemAux)) < 1;
                    workItem = Memory.readInt64(workItemAux);
                    workItemAlt = allocatedBuffer;
                    workItemSeventh = workItemAux;
                    workItemAux = allocatedBuffer;
                    workItemExtra = Memory.readInt64(workItemSeventh, 8) - Memory.readInt64(workItemSeventh);
                    workItemFifth = localDataNext + 8;
                    if (workItemSixth) {
                        Memory.writeBlock128(localData, Memory.readBlock128(OttoBotGoal.staticDescriptorPrimary));
                        OttoBotGoal.processOttoBotGoalStepTertiary(workItemAux, workItemAlt, computedMetric);
                        result = localDataNext;
                        workItemNext = Memory.readInt64(localDataNext);
                        if (result != 0) {
                        Memory.writeInt64(workItemFifth, result);
                        Memory.release(result);
                        }
                        return workItemNext;
                    }
                    Memory.copy(workItemAlt, workItem, workItemExtra);
                    workItemAlt = workItemAlt + workItemExtra;
                    Memory.writeBlock128(localData, Memory.readBlock128(OttoBotGoal.staticDescriptorPrimary));
                    OttoBotGoal.processOttoBotGoalStepTertiary(workItemAux, workItemAlt, computedMetric);
                    result = localDataNext;
                    workItemNext = Memory.readInt64(localDataNext);
                    if (result != 0) {
                    Memory.writeInt64(workItemFifth, result);
                    Memory.release(result);
                    }
                    return workItemNext;
                }
                workItemAlt = 0;
                workItemAux = 0;
                workItemFifth = localDataNext + 8;
                Memory.writeBlock128(localData, Memory.readBlock128(OttoBotGoal.staticDescriptorPrimary));
                OttoBotGoal.processOttoBotGoalStepTertiary(workItemAux, workItemAlt, computedMetric);
                result = localDataNext;
                workItemNext = Memory.readInt64(localDataNext);
                if (result != 0) {
                    Memory.writeInt64(workItemFifth, result);
                    Memory.release(result);
                }
            }
            return workItemNext;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processOttoBotGoalStep() {
        return;
    }

    static processOttoBotGoalStepSecondary(zombie) {
        return Memory.readInt64(zombie, 8) == Memory.readInt64(zombie);
    }

    static processOttoBotGoalStepTertiary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemAux = target;
        workItemSixth = zombie;
        workItemSlot11 = 7993;
        do {
            workItemExtra = workItemSixth;
            workItemFifth = workItemAux - 8;
            workItemEighth = workItemAux - 16;
            shouldJumpStep40 = false;
            do {
                workItemNext = (workItemAux - workItemExtra) >> 3;
                workItemAlt = workItemAux - workItemExtra;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemNext > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAlt <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSixth = workItemExtra + ((((workItemNext >= 0) ? workItemNext : (workItemNext + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAlt >= workItemSlot11) {
                                        queryResult = OttoBotGoal.processOttoBotGoalStepSixth(workItemExtra, (workItemExtra + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemSixth, (workItemSixth + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemFifth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = OttoBotGoal.processOttoBotGoalStepFourth(workItemExtra, workItemSixth, workItemFifth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItem = result;
                                }
                                if (!skipSectionStep23) {
                                    result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                }
                                if (!skipSectionStep23) {
                                    workItemNext = Memory.readInt64(context);
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItem;
                                }
                                if (!skipSectionStep23) {
                                    if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth));
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemTenth = workItemFifth;
                                    } else {
                                        workItemTenth = workItemEighth;
                                        if (workItemExtra == workItemTenth) break stepGuardSecond;
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultAux = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth), Memory.readInt64(workItemSixth));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemTenth = workItemTenth - 8;
                                                if (workItemExtra != workItemTenth) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                        Memory.writeInt64(workItemTenth, Memory.readInt64(workItemExtra));
                                        workItemSeventh = (workItemSeventh) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemNinth = workItemExtra + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemNinth >= workItemTenth) {
                                        if (workItemNinth != workItemSixth) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemEighth = workItemNinth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultExtra = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemEighth, 8), Memory.readInt64(workItemSixth));
                                            workItemEighth = workItemEighth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemEighth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemSlot11 = workItemTenth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultFifth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth - 8), Memory.readInt64(workItemSixth));
                                            workItemTenth = workItemSlot11;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemEighth <= workItemSlot11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItemNinth = workItemEighth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemSlot11 = 7993;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (workItemNinth != workItemSixth)) {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSixth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemSixth), Memory.readInt64(workItemNinth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSixth));
                                                Memory.writeInt64(workItemSixth, Memory.readInt64(workItemNinth));
                                                workItemSeventh = (workItemSeventh) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemSeventh) == 0) {
                                        queryResultSeventh = OttoBotGoal.processOttoBotGoalStepSeventh(workItemExtra, workItemNinth, context);
                                        queryResultEighth = OttoBotGoal.processOttoBotGoalStepSeventh((workItemNinth + 8), workItemAux, context);
                                        result = queryResultEighth;
                                        workItemSixth = workItemNinth + 8;
                                        workItemSeventh = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemNext = (((workItemSeventh) & 1) != 0) ? 1 : (1 + 1);
                                            workItemAux = (((workItemSeventh) & 1) != 0) ? workItemAux : workItemNinth;
                                            workItemSixth = workItemExtra;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemSeventh) & 1) != 0) {
                                                workItemNext = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemNinth - workItemExtra) < (workItemAux - workItemNinth)) {
                                            queryResultNinth = OttoBotGoal.processOttoBotGoalStepTertiary(workItemExtra, workItemNinth, context);
                                            result = queryResultNinth;
                                            workItemExtra = workItemNinth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(OttoBotGoal.staticDescriptorPrimary + (workItemNext << 2)) + OttoBotGoal.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = OttoBotGoal.processOttoBotGoalStepTertiary((workItemNinth + 8), workItemAux, context);
                                    result = queryResultTenth;
                                    workItemAux = workItemNinth;
                                    workItemSixth = workItemExtra;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot11));
                                    Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemEighth));
                                    workItemSixth = (workItemSixth == workItemEighth) ? workItemSlot11 : workItemSixth;
                                    workItemSeventh = (workItemSeventh) + 1;
                                    workItemTenth = workItemSlot11;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            }
                            if (!enterBranchSeventh) {
                                workItemNext = Memory.readInt64(context);
                            }
                            if (!enterBranchSeventh) {
                                workItemSeventh = workItemExtra + 8;
                            }
                            if (!enterBranchSeventh) {
                                if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                    workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                }
                            }
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemSeventh == workItemFifth) {
                                        return result;
                                    }
                                    workItemSeventh = workItemExtra + 16;
                                    do {
                                        result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                        workItemNext = Memory.readInt64(context);
                                        if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                        }
                                        queryResultSlot12 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSeventh - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemSeventh = workItemSeventh + 8;
                                            if (workItemAux != workItemSeventh) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemSeventh - 8, Memory.readInt64(workItemFifth));
                                    Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSeventh - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemSeventh == workItemFifth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSixth = workItemSeventh - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot13 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth, 8));
                                            workItemSixth = workItemSixth + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemSixth + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemEighth = workItemFifth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot14 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth - 8));
                                            result = queryResultSlot14;
                                            workItemFifth = workItemEighth;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSixth < workItemEighth) {
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSixth));
                                            workItemFifth = workItemEighth;
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemNext = 4;
                                }
                                skipSectionEighth = false;
                                workItemNext = (workItemNext) & 7;
                                shouldJumpStep36 = false;
                                if (workItemNext <= 4) {
                                    if (((1 << ((workItemNext) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = OttoBotGoal.processOttoBotGoalStepFourth(workItemExtra, (workItemExtra + 8), (workItemExtra + 16), context);
        result = queryResultSlot15;
        workItemNext = workItemExtra + 24;
        workItemFifth = workItemExtra + 16;
        if (workItemNext != workItemAux) {
            workItemSixth = 0;
            do {
                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                workItemAlt = Memory.readInt64(context);
                workItemSeventh = workItemNext;
                if (((context.entityFlags) & 1) != 0) {
                    workItemAlt = Memory.readInt64((Memory.readInt64(result)) + workItemAlt);
                }
                queryResultSlot16 = FunctionPointer.invoke(workItemAlt)(result, Memory.readInt64(workItemSeventh), Memory.readInt64(workItemFifth));
                result = queryResultSlot16;
                if ((result & 1) != 0) {
                    workItemFifth = Memory.readInt64(workItemSeventh);
                    workItemEighth = workItemSixth;
                    do {
                        Memory.writeInt64((workItemExtra + workItemEighth) + 24, Memory.readInt64((workItemExtra + workItemEighth) + 16));
                        workItemNinth = workItemExtra + workItemEighth;
                        shouldJumpFirst = false;
                        if (workItemEighth != -16) {
                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            workItemNext = Memory.readInt64(context);
                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                            }
                            queryResultSlot17 = FunctionPointer.invoke(workItemNext)(result, workItemFifth, Memory.readInt64(workItemNinth, 8));
                            result = queryResultSlot17;
                            workItemEighth = workItemEighth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemNinth, 16, workItemFifth);
                }
                workItemNext = workItemSeventh + 8;
                workItemFifth = workItemSeventh;
                workItemSixth = workItemSixth + 8;
            } while (workItemNext != workItemAux);
        }
        return result;
    }

    static processOttoBotGoalStepFourth(zombie, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = Memory.readInt64(options, 16) + ((Memory.readInt64(options, 8)) >> 1);
        workItemNext = Memory.readInt64(options);
        if (((Memory.readInt64(options, 8)) & 1) != 0) {
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
        }
        let queryResult = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(target), Memory.readInt64(zombie));
        result = Memory.readInt64(options, 16) + ((Memory.readInt64(options, 8)) >> 1);
        workItemNext = Memory.readInt64(options);
        workItemAlt = queryResult;
        if (((Memory.readInt64(options, 8)) & 1) != 0) {
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
        }
        let queryResultNext = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if (((workItemAlt) & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(zombie, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                result = Memory.readInt64(options, 16) + ((Memory.readInt64(options, 8)) >> 1);
                workItemNext = Memory.readInt64(options);
                if (((Memory.readInt64(options, 8)) & 1) != 0) {
                    workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                }
                queryResultAlt = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        result = Memory.readInt64(options, 16) + ((Memory.readInt64(options, 8)) >> 1);
        workItemNext = Memory.readInt64(options);
        if (((Memory.readInt64(options, 8)) & 1) != 0) {
            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
        }
        let queryResultAux = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processOttoBotGoalStepFifth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = OttoBotGoal.processOttoBotGoalStepFourth(zombie, target, context, workItemAux);
        result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
        workItem = Memory.readInt64(workItemAux);
        workItemNext = queryResult;
        if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
        }
        let queryResultNext = FunctionPointer.invoke(workItem)(result, Memory.readInt64(options), Memory.readInt64(context));
        workItemAlt = workItemNext;
        if ((queryResultNext & 1) != 0) {
            Memory.writeInt64(context, Memory.readInt64(options));
            Memory.writeInt64(options, Memory.readInt64(context));
            result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
            workItem = Memory.readInt64(workItemAux);
            workItemAlt = (workItemNext) + 1;
            if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
                workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
            }
            queryResultAlt = FunctionPointer.invoke(workItem)(result, Memory.readInt64(context), Memory.readInt64(target));
            if ((queryResultAlt & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
                workItem = Memory.readInt64(workItemAux);
                workItemAlt = (workItemNext) + 2;
                if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
                    workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
                }
                queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultAux & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    workItemAlt = (workItemNext) + 3;
                }
            }
        }
        return workItemAlt;
    }

    static processOttoBotGoalStepSixth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = OttoBotGoal.processOttoBotGoalStepFifth(zombie, target, context, options, workItemAux);
        result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
        workItem = Memory.readInt64(workItemAux);
        workItemNext = queryResult;
        if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
        }
        let queryResultNext = FunctionPointer.invoke(workItem)(result, Memory.readInt64(workItemExtra), Memory.readInt64(options));
        workItemAlt = workItemNext;
        if ((queryResultNext & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemExtra));
            Memory.writeInt64(workItemExtra, Memory.readInt64(options));
            result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
            workItem = Memory.readInt64(workItemAux);
            workItemAlt = (workItemNext) + 1;
            if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
                workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
            }
            queryResultAlt = FunctionPointer.invoke(workItem)(result, Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultAlt & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
                workItem = Memory.readInt64(workItemAux);
                workItemAlt = (workItemNext) + 2;
                if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
                    workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
                }
                queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAux & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    result = Memory.readInt64(workItemAux, 16) + ((Memory.readInt64(workItemAux, 8)) >> 1);
                    workItem = Memory.readInt64(workItemAux);
                    workItemAlt = (workItemNext) + 3;
                    if (((Memory.readInt64(workItemAux, 8)) & 1) != 0) {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
                    }
                    queryResultExtra = FunctionPointer.invoke(workItem)(result, Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultExtra & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target));
                        Memory.writeInt64(target, Memory.readInt64(zombie));
                        workItemAlt = (workItemNext) + 4;
                    }
                }
            }
        }
        return workItemAlt;
    }

    static processOttoBotGoalStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = (target - zombie) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(OttoBotGoal.staticDescriptorPrimary + (workItem << 2)) + OttoBotGoal.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    OttoBotGoal.processOttoBotGoalStepFourth(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) {
                    OttoBotGoal.processOttoBotGoalStepFifth(zombie, (zombie + 8), (zombie + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    OttoBotGoal.processOttoBotGoalStepSixth(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            OttoBotGoal.processOttoBotGoalStepFourth(zombie, (zombie + 8), (zombie + 16), context);
            workItem = zombie + 24;
            workItemAlt = zombie + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                    workItemNext = Memory.readInt64(context);
                    workItemFifth = workItem;
                    if (((Memory.readInt64(context, 37)) & 1) != 0) {
                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                    }
                    queryResult = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemFifth), Memory.readInt64(workItemAlt));
                    if ((queryResult & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemFifth);
                        workItemSeventh = workItemAux;
                        do {
                            Memory.writeInt64((zombie + workItemSeventh) + 24, Memory.readInt64((zombie + workItemSeventh) + 16));
                            workItemSixth = zombie + workItemSeventh;
                            shouldJumpFirst = false;
                            if (workItemSeventh != -16) {
                                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                workItem = Memory.readInt64(context);
                                if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
                                }
                                queryResultNext = FunctionPointer.invoke(workItem)(result, workItemAlt, Memory.readInt64(workItemSixth, 8));
                                workItemSeventh = workItemSeventh - 8;
                                if ((queryResultNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemSixth, 16, workItemAlt);
                        result = (workItemFifth + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemFifth + 8;
                    workItemAlt = workItemFifth;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
        }
        result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
        workItem = Memory.readInt64(context);
        if (((Memory.readInt64(context, 8)) & 1) != 0) {
            workItem = Memory.readInt64((Memory.readInt64(result)) + workItem);
        }
        let queryResultAlt = FunctionPointer.invoke(workItem)(result, Memory.readInt64(target - 8), Memory.readInt64(zombie));
        if ((queryResultAlt & 1) != 0) {
            Memory.writeInt64(zombie, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(zombie));
        }
        return 1;
    }

}
