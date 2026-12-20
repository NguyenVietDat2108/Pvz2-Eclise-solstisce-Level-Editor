/**
 * TStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTime
 * Hierarchy: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE
 */
"use strict";

export class TStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTime {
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
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, shouldJumpStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetric = 0, workItemNext = 0, queryResultFifth = 0;
        let result = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAlt = 5973056;
        workItemAux = workItemSlot12;
        workItemExtra = target;
        workItemSixth = options;
        shouldJumpStep54 = false;
        stepGuard: {
            shouldJumpStep53 = false;
            if ((Memory.readUint8(context, 16)) != 0) {
                queryResult = SnowieRuntime.invokeHelperVariant1209(workItemAlt + 1636);
                queryResultSixth = FunctionPointer.invoke(queryResult)(Memory.readInt64(context), options);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(22015436);
                result = queryResultNext;
                workItemFifth = Memory.readInt64(context);
                workItemSixth = queryResultSixth;
                computedMetricNext = 22015436;
                shouldJumpStep52 = false;
                if (workItemSixth != 0) {
                    queryResultSeventh = FunctionPointer.invoke(result)(workItemFifth, (workItemSixth & 4294967295));
                    workItemSixth = workItemSixth & 4294967295;
                    shouldJumpStep51 = false;
                    if (queryResultSeventh != 0) {
                        workItemAlt = workItemFifth.positionZ;
                        targetX = workItemFifth.positionX;
                        if (targetX >= workItemAlt) break stepGuard;
                        Memory.writeInt64(targetX, workItemSixth);
                        Memory.writeInt64(workItemFifth, 24, (targetX + 8));
                        shouldJumpStep51 = true;
                    }
                    if (shouldJumpStep51) {
                        shouldJumpStep52 = true;
                    }
                }
                if (shouldJumpStep52) {
                    shouldJumpStep53 = true;
                }
                if (!shouldJumpStep53) {
                    return 0;
                }
            }
            if (shouldJumpStep53) {
                shouldJumpStep54 = true;
            }
            if (!shouldJumpStep54) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(5973056);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 2863311531), 253);
                workItemAlt = Memory.readInt64(target);
                workItemFifth = Memory.readInt64(context, 8);
                shouldJumpStep60 = false;
                enterBranchStep62 = false;
                while (true) {
                    if (enterBranchStep62 || (Memory.readInt64(target, 8) != workItemAlt)) {
                        if (!enterBranchStep62) {
                            workItemSixth = 0;
                            workItemSeventh = 0;
                            computedMetricNext = 12297829382473034411;
                        }
                        enterBranchStep62 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAux.onDetachingFromBoard((workItemAlt + workItemSixth), context, localDataAlt);
                        if ((localDataAlt & 1) == 0) {
                            shouldJumpStep60 = true;
                        }
                        if (!shouldJumpStep60) {
                            Memory.release(localDataNext);
                            shouldJumpStep60 = true;
                        }
                    }
                    enterBranchStep61 = Boolean(shouldJumpStep60);
                    do {
                        if (!enterBranchStep61) {
                            Memory.writeInt64(workItemFifth, 16, (Memory.readInt64(workItemFifth, 16) - 1));
                            localDataAlt = 254;
                            queryResultAux = SnowieRuntime.invokeHelperVariant1209(21989268);
                            FunctionPointer.invoke(queryResultAux)(Memory.readInt64(workItemFifth), localDataAlt, 1);
                            return 1;
                        }
                        workItemAlt = Memory.readInt64(workItemExtra);
                        workItemSixth = workItemSixth + 24;
                        workItemSeventh = workItemSeventh + 1;
                    } while ((((Memory.readInt64(workItemExtra, 8) - workItemAlt) >> 3) * computedMetricNext) <= workItemSeventh);
                    enterBranchStep62 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep55 = Boolean(shouldJumpStep54);
        if (!enterBranchStep55) {
            workItemSlot13 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemFifth, 16)) >> 3) + 1;
            workItemSeventh = Memory.readInt64(workItemFifth, 16);
            computedMetricNext = workItemSlot13 - Memory.readInt64(workItemFifth, 16);
            workItemTenth = (workItemSlot13 - Memory.readInt64(workItemFifth, 16)) >> 3;
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            shouldJumpStep16 = false;
            shouldJumpStep19 = false;
            shouldJumpStep26 = false;
            enterBranchStep27 = false;
        }
        while (enterBranchStep55 || true) {
            enterBranchStep56 = Boolean(enterBranchStep55);
            if (!enterBranchStep56) {
                enterBranchStep33 = false;
                enterBranchStep42 = false;
            }
            while (enterBranchStep56 || true) {
                enterBranchStep57 = Boolean(enterBranchStep56);
                while (enterBranchStep57 || (enterBranchStep42 || true)) {
                    enterBranchStep58 = Boolean(enterBranchStep57);
                    if (!enterBranchStep58) {
                        enterBranchStep43 = Boolean(enterBranchStep42);
                    }
                    if (enterBranchStep58 || (enterBranchStep43 || (enterBranchStep33 || (enterBranchStep27 || ((targetX >> 61) == 0))))) {
                        enterBranchStep59 = Boolean(enterBranchStep58);
                        if (!enterBranchStep59) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            if (!enterBranchStep44) {
                                enterBranchStep34 = Boolean(enterBranchStep33);
                                if (!enterBranchStep34) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (!enterBranchStep28) {
                                        workItem = ((1152921504606846975) > ((workItemAlt - workItemSeventh) >> 3)) ? ((((workItemAlt - workItemSeventh) >> 2) < targetX) ? targetX : ((workItemAlt - workItemSeventh) >> 2)) : 2305843009213693951;
                                        workItemSlot11 = workItem;
                                        shouldJumpStep18 = false;
                                        if (workItemSlot11 != 0) {
                                            if ((workItemSlot11 >> 61) != 0) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                allocatedBuffer = Memory.allocate(workItemSlot11 << 3);
                                                workItemEighth = allocatedBuffer;
                                            }
                                        } else {
                                            workItemEighth = 0;
                                        }
                                        if (shouldJumpStep18) {
                                            shouldJumpStep19 = true;
                                        }
                                        shouldJumpStep25 = false;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep59 || (enterBranchStep44 || (enterBranchStep34 || (enterBranchStep28 || (!shouldJumpStep19))))) {
                            if (!enterBranchStep59) {
                                enterBranchStep45 = Boolean(enterBranchStep44);
                                if (!enterBranchStep45) {
                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            Memory.writeInt64((workItemEighth + (workItemTenth << 3)), workItemSixth);
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            workItemNinth = (workItemEighth + (workItemTenth << 3)) + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            workItemTenth = workItemEighth + (workItemSlot11 << 3);
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            if (computedMetricNext >= 1) {
                                                Memory.copy(workItemEighth, workItemSeventh, computedMetricNext);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            Memory.writeInt64(workItemFifth, 16, workItemEighth);
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            Memory.writeInt64(workItemFifth, 24, workItemNinth);
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            Memory.writeInt64(workItemFifth, 32, workItemTenth);
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            computedMetricNext = 22015436;
                                        }
                                    }
                                }
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep29) {
                                            if (workItemSeventh != 0) {
                                                Memory.release(workItemSeventh);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        queryResultExtra = SnowieRuntime.invokeHelperVariant1209(computedMetricNext + 56);
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        queryResultEighth = FunctionPointer.invoke(queryResultExtra)(workItemFifth, workItemSixth);
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        workItemFifth = queryResultEighth;
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        shouldJumpFirst = false;
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        shouldJumpSeventh = false;
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        shouldJumpStep15 = false;
                                    }
                                }
                            }
                            if (!enterBranchStep45) {
                                if (!enterBranchStep35) {
                                    if (!enterBranchStep29) {
                                        shouldJumpStep24 = false;
                                    }
                                }
                            }
                            if (enterBranchStep45 || (enterBranchStep35 || (enterBranchStep29 || (workItemFifth >= 1)))) {
                                enterBranchStep46 = Boolean(enterBranchStep45);
                                if (!enterBranchStep46) {
                                    enterBranchStep36 = Boolean(enterBranchStep35);
                                    if (!enterBranchStep36) {
                                        enterBranchStep30 = Boolean(enterBranchStep29);
                                        if (!enterBranchStep30) {
                                            computedMetric = (workItemFifth & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 12297829382473034411);
                                        }
                                        if (!enterBranchStep30) {
                                            workItemAlt = Memory.readInt64(target);
                                        }
                                        if (!enterBranchStep30) {
                                            targetX = workItemFifth & 4294967295;
                                        }
                                        if (!enterBranchStep30) {
                                            workItemSeventh = Memory.readInt64(target, 8);
                                        }
                                        if (!enterBranchStep30) {
                                            shouldJumpSixth = false;
                                        }
                                        if (!enterBranchStep30) {
                                            shouldJumpStep14 = false;
                                        }
                                    }
                                }
                                if (enterBranchStep46 || (enterBranchStep36 || (!enterBranchStep30))) {
                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                    if (!enterBranchStep47) {
                                        enterBranchStep37 = Boolean(enterBranchStep36);
                                    }
                                    if (!enterBranchStep47 && (!enterBranchStep37 && ((targetX - (((workItemSeventh - workItemAlt) >> 3) * 12297829382473034411)) > 0))) {
                                        TStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTime.processTStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTimeStep(target);
                                    } else {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                        if (!enterBranchStep48) {
                                            enterBranchStep38 = Boolean(enterBranchStep37);
                                            if (!enterBranchStep38) {
                                                shouldJumpFifth = false;
                                                shouldJumpStep13 = false;
                                            }
                                        }
                                        if (enterBranchStep48 || (enterBranchStep38 || ((workItemSlot14 & 2) == 0))) {
                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                            if (!enterBranchStep49) {
                                                enterBranchStep39 = Boolean(enterBranchStep38);
                                                if (!enterBranchStep39) {
                                                    computedMetricNext = workItemAlt + (targetX * 24);
                                                }
                                                if (!enterBranchStep39) {
                                                    shouldJumpFourth = false;
                                                }
                                                if (!enterBranchStep39) {
                                                    shouldJumpStep12 = false;
                                                }
                                            }
                                            if (enterBranchStep49 || (!enterBranchStep39)) {
                                                enterBranchStep50 = Boolean(enterBranchStep49);
                                                if (enterBranchStep50 || (workItemSeventh != computedMetricNext)) {
                                                    if (!enterBranchStep50) {
                                                        workItemEighth = workItemSeventh;
                                                    }
                                                    enterBranchStep42 = false;
                                                    workItemNext = workItemEighth;
                                                    workItemEighth = workItemEighth - 24;
                                                    workItemNinth = Memory.readInt64(workItemNext - 24);
                                                    if (Memory.readInt64(workItemEighth) == 0) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    shouldJumpStep11 = false;
                                                    if (!shouldJumpFourth) {
                                                        workItemSixth = Memory.readInt64(workItemSeventh - 16);
                                                        shouldJumpStep10 = false;
                                                        do {
                                                            if (workItemNinth == workItemSixth) {
                                                                shouldJumpStep10 = true;
                                                                break;
                                                            }
                                                            queryResultFifth = SnowieRuntime.invokeHelperVariant1209(21859080);
                                                            FunctionPointer.invoke(queryResultFifth)((workItemSixth - 16), 0);
                                                            workItemSixth = workItemSixth - 16;
                                                        } while (true);
                                                        if (shouldJumpStep10) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep11) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep39) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                            if (enterBranchStep39 || (!shouldJumpStep13)) {
                                                enterBranchStep40 = Boolean(enterBranchStep39);
                                                if (!enterBranchStep40) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                                if (enterBranchStep40 || (!shouldJumpFifth)) {
                                                    enterBranchStep33 = false;
                                                    Memory.writeInt64(workItemExtra, 8, computedMetricNext);
                                                }
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep30) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (!enterBranchStep30) {
                                    shouldJumpStep23 = false;
                                }
                                if (enterBranchStep30 || (!shouldJumpStep15)) {
                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                    if (!enterBranchStep31) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                        shouldJumpStep22 = false;
                                    }
                                    if (enterBranchStep31 || (!shouldJumpSeventh)) {
                                        if (!enterBranchStep31) {
                                            workItemFifth = workItemFifth & 4294967295;
                                            workItemSixth = 0;
                                            workItemSeventh = 0;
                                            computedMetricNext = 12297829382473034411;
                                        }
                                        enterBranchStep27 = false;
                                        workItemAlt = Memory.readInt64(workItemExtra);
                                        shouldJumpStep21 = false;
                                        if ((((Memory.readInt64(workItemExtra, 8) - workItemAlt) >> 3) * computedMetricNext) <= workItemSeventh) {
                                            NativeRuntime.std_vector_base_common(workItemExtra);
                                            shouldJumpStep21 = true;
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            localDataAlt = 0;
                                            localData = 0;
                                            localDataNext = 0;
                                            workItemAux.onDetachingFromBoard((workItemAlt + workItemSixth), context, localDataAlt);
                                            if ((localDataAlt & 1) == 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.release(localDataNext);
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                            }
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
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
                        }
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                        }
                    }
                    if (!shouldJumpStep26) {
                        skipSectionStep20 = Boolean(shouldJumpStep19);
                        if (!skipSectionStep20) {
                            skipSectionStep17 = Boolean(shouldJumpStep16);
                        }
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                skipSectionStep9 = Boolean(shouldJumpEighth);
                            }
                        }
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep9) {
                                    skipSectionThird = Boolean(shouldJumpSecond);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep9) {
                                if (!skipSectionThird) {
                                    NativeRuntime.std_vector_base_common();
                                }
                            }
                        }
                    }
                    skipSectionStep20 = false;
                    if (!skipSectionStep17) {
                        if (!skipSectionStep9) {
                            if (!skipSectionThird) {
                                SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            }
                        }
                    }
                    skipSectionStep17 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(workItemSeventh - 16, workItemNinth);
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionThird) {
                            Memory.release(Memory.readInt64(workItemSeventh - 24));
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionThird) {
                        workItemSeventh = workItemEighth;
                    }
                    shouldJumpStep32 = false;
                    if (!skipSectionThird) {
                        if (workItemSeventh == computedMetricNext) {
                            shouldJumpStep32 = true;
                        }
                    }
                    if (shouldJumpStep32) {
                        enterBranchStep33 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep41 = false;
                if (!skipSectionThird) {
                    shouldJumpStep41 = true;
                }
                if (shouldJumpStep41) {
                    enterBranchStep42 = true;
                    continue;
                }
                break;
            }
            skipSectionThird = false;
            workItemSixth = workItemSixth + 24;
            workItemSeventh = workItemSeventh + 1;
            if (workItemFifth == workItemSeventh) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep27 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        return ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 2863311531;
    }

    static processTStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTimeStep(zombie, target) {
        let computedMetricTenth = 0, computedMetricSlot11 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetricExtra = 0, workItemAux = 0, computedMetricFifth = 0, computedMetricSixth = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSeventh = 0, workItemSixth = 0, computedMetricEighth = 0, workItemSeventh = 0;
        let computedMetricNinth = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
        result = zombie;
        computedMetricExtra = Memory.readInt64(zombie, 16);
        computedMetricFifth = 12297829382473034411;
        computedMetricSixth = Memory.readInt64(zombie, 8);
        workItemExtra = zombie;
        workItemFifth = target;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpSeventh = false;
                if (computedMetricNinth < workItemFifth) {
                    workItemAux = 768614336404564650;
                    workItem = computedMetricFifth;
                    computedMetricFifth = (((computedMetricSixth - Memory.readInt64(zombie)) >> 3) * computedMetricFifth) + target;
                    computedMetricSeventh = ((computedMetricSixth - Memory.readInt64(zombie)) >> 3) * workItem;
                    workItemSixth = Memory.readInt64(zombie);
                    if (computedMetricFifth > workItemAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - workItemSixth) >> 3) * 12297829382473034411) << 1) < computedMetricFifth) ? computedMetricFifth : ((((computedMetricExtra - workItemSixth) >> 3) * 12297829382473034411) << 1);
                    computedMetricNext = ((((computedMetricExtra - workItemSixth) >> 3) * 12297829382473034411) < (384307168202282325)) ? computedMetric : workItemAux;
                    computedMetricEighth = computedMetricNext;
                    workItemSeventh = 12297829382473034411;
                    if (computedMetricEighth == 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (computedMetricEighth > workItemAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate((computedMetricEighth + (computedMetricEighth << 1)) << 3);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAlt = (((target * 24) - 24) * (12297829382473034411)) >> 64;
                        computedMetricTenth = Memory.fill(computedMetricSixth, 0, (24 + ((computedMetricAlt >> 4) * 24)));
                        result = computedMetricTenth;
                        computedMetricSixth = computedMetricSixth + (24 + ((computedMetricAlt >> 4) * 24));
                    }
                    Memory.writeInt64(zombie, 8, computedMetricSixth);
                    return result;
                    result = 0;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    computedMetricAux = (((target * 24) - 24) * workItemSeventh) >> 64;
                    computedMetricSlot11 = Memory.fill((result + (computedMetricSeventh * 24)), 0, (24 + ((computedMetricAux >> 4) * 24)));
                    workItemNext = result;
                    result = computedMetricSlot11;
                    computedMetricExtra = (workItemNext + (computedMetricSeventh * 24)) + (24 + ((computedMetricAux >> 4) * 24));
                    computedMetricSeventh = workItemNext + (computedMetricSeventh * 24);
                    computedMetricEighth = workItemNext + (computedMetricEighth * 24);
                    shouldJumpFirst = false;
                    shouldJumpFifth = false;
                    enterBranchSixth = false;
                    while (true) {
                        if (enterBranchSixth || (computedMetricSixth != workItemSixth)) {
                            if (!enterBranchSixth) {
                                do {
                                    Memory.writeInt64((computedMetricSeventh - 24), 0);
                                    Memory.writeInt64((computedMetricSeventh - 24) + 8, 0);
                                    Memory.writeInt64((computedMetricSeventh - 24) + 16, 0);
                                    Memory.writeInt64((computedMetricSeventh - 24), Memory.readInt64(computedMetricSixth - 24));
                                    Memory.writeInt64((computedMetricSeventh - 24) + 8, Memory.readInt64((computedMetricSixth - 24) + 8));
                                    Memory.writeInt64((computedMetricSeventh - 24) + 16, Memory.readInt64((computedMetricSixth - 24) + 16));
                                    Memory.writeInt64((computedMetricSixth - 24), 0);
                                    Memory.writeInt64((computedMetricSixth - 24) + 8, 0);
                                    Memory.writeInt64((computedMetricSixth - 24) + 16, 0);
                                    computedMetricSixth = computedMetricSixth - 24;
                                    computedMetricSeventh = computedMetricSeventh - 24;
                                } while (workItemSixth != computedMetricSixth);
                                Memory.writeInt64(zombie, computedMetricSeventh);
                                Memory.writeInt64(zombie, 8, computedMetricExtra);
                                Memory.writeInt64(zombie, 16, computedMetricEighth);
                                computedMetricSixth = Memory.readInt64(zombie);
                                workItemSixth = Memory.readInt64(zombie, 8);
                                if (workItemSixth == computedMetricSixth) {
                                    if (computedMetricSixth != 0) {
                                        return Memory.release(computedMetricSixth);
                                    }
                                    return result;
                                }
                                workItemFifth = workItemSixth;
                            }
                            enterBranchSixth = false;
                            workItemAlt = workItemFifth;
                            workItemFifth = workItemFifth - 24;
                            computedMetricSeventh = Memory.readInt64(workItemAlt - 24);
                            if (Memory.readInt64(workItemFifth) == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFourth = false;
                            if (!shouldJumpFirst) {
                                workItemExtra = Memory.readInt64(workItemSixth - 16);
                                shouldJumpThird = false;
                                do {
                                    if (computedMetricSeventh == workItemExtra) {
                                        shouldJumpThird = true;
                                        break;
                                    }
                                    queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
                                    FunctionPointer.invoke(queryResult)((workItemExtra - 16), 0);
                                    workItemExtra = workItemExtra - 16;
                                } while (true);
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                        if (!shouldJumpFifth) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                Memory.writeInt64(zombie, computedMetricSeventh);
                            }
                            if (!skipSectionSecond) {
                                Memory.writeInt64(zombie, 8, computedMetricExtra);
                            }
                            if (!skipSectionSecond) {
                                Memory.writeInt64(zombie, 16, computedMetricEighth);
                            }
                            if (!skipSectionSecond) {
                                if (computedMetricSixth != 0) {
                                    return Memory.release(computedMetricSixth);
                                }
                            }
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        if (!skipSectionSecond) {
                            Memory.writeInt64(workItemSixth - 16, computedMetricSeventh);
                        }
                        if (!skipSectionSecond) {
                            queryResultNext = Memory.release(Memory.readInt64(workItemSixth - 24));
                        }
                        if (!skipSectionSecond) {
                            result = queryResultNext;
                        }
                        skipSectionSecond = false;
                        workItemSixth = workItemFifth;
                        if (workItemSixth == computedMetricSixth) {
                            if (computedMetricSixth != 0) {
                                return Memory.release(computedMetricSixth);
                            }
                            return result;
                        }
                        enterBranchSixth = true; continue;
                        break;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                NativeRuntime.std_vector_base_common(zombie);
            }
        }
        SnowieRuntime.invokeHelperVariant27("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
    }

}
