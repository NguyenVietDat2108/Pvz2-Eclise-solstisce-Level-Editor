/**
 * TStdVectorManipulator_EntityArmorSpawnInfo
 * Hierarchy: 21TStdVectorManipulatorI20EntityArmorSpawnInfoE
 */
"use strict";

export class TStdVectorManipulator_EntityArmorSpawnInfo {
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
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, workItem = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAlt = 0, workItemSixth = 0, computedMetricAux = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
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
                computedMetric = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * (3303820997);
                FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(context, 8), options, computedMetric, 253);
                workItemNext = Memory.readInt64(target);
                workItemExtra = Memory.readInt64(context, 8);
                shouldJumpStep53 = false;
                enterBranchStep55 = false;
                while (true) {
                    if (enterBranchStep55 || (Memory.readInt64(target, 8) != workItemNext)) {
                        if (!enterBranchStep55) {
                            workItemFifth = 0;
                            computedMetricAlt = 0;
                            workItemSixth = 5675921253449092805;
                        }
                        enterBranchStep55 = false;
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt.onDetachingFromBoard((workItemNext + workItemFifth), context, localDataAlt);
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
                        workItemFifth = workItemFifth + 104;
                        computedMetricAlt = computedMetricAlt + 1;
                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) <= computedMetricAlt);
                    enterBranchStep55 = true; continue;
                    break;
                }
            }
        }
        enterBranchStep48 = Boolean(shouldJumpStep47);
        if (!enterBranchStep48) {
            workItemSlot11 = targetX;
            targetX = ((targetX - Memory.readInt64(workItemExtra, 16)) >> 3) + 1;
            computedMetricAlt = Memory.readInt64(workItemExtra, 16);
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
                                        workItem = ((1152921504606846975) > ((workItemNext - computedMetricAlt) >> 3)) ? ((((workItemNext - computedMetricAlt) >> 2) < targetX) ? targetX : ((workItemNext - computedMetricAlt) >> 2)) : 2305843009213693951;
                                        workItemNinth = workItem;
                                        shouldJumpStep12 = false;
                                        if (workItemNinth != 0) {
                                            if ((workItemNinth >> 61) != 0) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                                                computedMetricAux = allocatedBuffer;
                                            }
                                        } else {
                                            computedMetricAux = 0;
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
                                            Memory.writeInt64((computedMetricAux + (workItemEighth << 3)), workItemFifth);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            workItemSeventh = (computedMetricAux + (workItemEighth << 3)) + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            workItemEighth = computedMetricAux + (workItemNinth << 3);
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            if (workItemSixth >= 1) {
                                                Memory.copy(computedMetricAux, computedMetricAlt, workItemSixth);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep38) {
                                    if (!enterBranchStep27) {
                                        if (!enterBranchStep22) {
                                            Memory.writeInt64(workItemExtra, 16, computedMetricAux);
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
                                            if (computedMetricAlt != 0) {
                                                Memory.release(computedMetricAlt);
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
                                            computedMetricNext = (workItemExtra & 4294967295) - (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 5675921253449092805);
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
                                    if (!enterBranchStep40 && (!enterBranchStep29 && ((targetX - (((workItemFifth - workItemNext) >> 3) * 5675921253449092805)) > 0))) {
                                        TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStepTertiary(target);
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
                                                    computedMetricAlt = workItemNext + (targetX * 104);
                                                }
                                                if (!enterBranchStep31) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                            if (enterBranchStep42 || (!enterBranchStep31)) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (enterBranchStep43 || (workItemFifth != computedMetricAlt)) {
                                                    if (!enterBranchStep43) {
                                                        workItemSixth = 0;
                                                        computedMetricAux = (workItemNext + (targetX * 104)) - workItemFifth;
                                                        workItemSeventh = EntityArmorSpawnInfo.ClassDescriptor;
                                                    }
                                                    enterBranchStep35 = false;
                                                    Memory.writeInt64((workItemFifth + workItemSixth) - 104, workItemSeventh);
                                                    workItemEighth = workItemFifth + workItemSixth;
                                                    shouldJumpFifth = false;
                                                    stepGuardSecond: {
                                                        shouldJumpFourth = false;
                                                        enterBranchStep33 = false;
                                                        while (true) {
                                                            if (enterBranchStep33 || (((Memory.readUint8(workItemEighth - 32)) & 1) == 0)) {
                                                                if (!enterBranchStep33) {
                                                                    if (((Memory.readUint8(workItemEighth - 56)) & 1) != 0) break stepGuardSecond;
                                                                }
                                                                enterBranchStep33 = false;
                                                                workItemEighth = workItemFifth + workItemSixth;
                                                                if (((Memory.readUint8(workItemEighth - 80)) & 1) == 0) {
                                                                    shouldJumpFourth = true;
                                                                }
                                                                if (!shouldJumpFourth) {
                                                                    Memory.release(Memory.readInt64(workItemEighth - 64));
                                                                    shouldJumpFourth = true;
                                                                }
                                                            }
                                                            if (shouldJumpFourth) {
                                                                shouldJumpFifth = true;
                                                            }
                                                            shouldJumpStep32 = false;
                                                            if (!shouldJumpFifth) {
                                                                Memory.release(Memory.readInt64(workItemEighth - 16));
                                                                if (((Memory.readUint8(workItemEighth - 56)) & 1) == 0) {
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
                                                        Memory.release(Memory.readInt64((workItemFifth + workItemSixth) - 40));
                                                        workItemEighth = workItemFifth + workItemSixth;
                                                        if (((Memory.readUint8(workItemEighth - 80)) & 1) == 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        if (!shouldJumpSixth) {
                                                            Memory.release(Memory.readInt64(workItemEighth - 64));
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
                                                Memory.writeInt64(workItemAux, 8, computedMetricAlt);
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
                                        computedMetricAlt = 0;
                                        workItemSixth = 5675921253449092805;
                                    }
                                    enterBranchStep20 = false;
                                    workItemNext = Memory.readInt64(workItemAux);
                                    shouldJumpStep15 = false;
                                    if ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) <= computedMetricAlt) {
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
                        TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStep(workItemEighth - 104);
                    }
                    if (!skipSectionThird) {
                        workItemSixth = workItemSixth - 104;
                    }
                    shouldJumpStep24 = false;
                    if (!skipSectionThird) {
                        if (computedMetricAux == workItemSixth) {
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
            workItemFifth = workItemFifth + 104;
            computedMetricAlt = computedMetricAlt + 1;
            if (workItemExtra == computedMetricAlt) {
                Memory.writeInt64((Memory.readInt64(context)) + 24, (Memory.readInt64((Memory.readInt64(context)) + 24) - 8));
                return 1;
            }
            enterBranchStep20 = true; continue;
            break;
        }
    }

    destroyAndFree(target) {
        let computedMetric = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * (3303820997);
        return computedMetric;
    }

    static processTStdVectorManipulator_EntityArmorSpawnInfoStep(zombie) {
        Memory.writeInt64(zombie, GameObject.ClassDescriptor);
        let queryResult = SnowieRuntime.invokeHelperVariant1209(37397424);
        TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStepFifth(zombie, queryResult);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(9882324);
        FunctionPointer.invoke(queryResultAlt)(Memory.readInt64(queryResultNext), zombie);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)((zombie + 8), 0);
        return queryResultExtra;
    }

    static processTStdVectorManipulator_EntityArmorSpawnInfoStepSecondary(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 0);
        return queryResultNext;
    }

    static processTStdVectorManipulator_EntityArmorSpawnInfoStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemNext = 0;
        let computedMetricNinth = 0.0;
        let computedMetricTenth = 0, localData = 0, computedMetricSlot11 = 0, localDataNext = 0;
        let computedMetricSlot12 = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 5675921253449092805;
        result = zombie;
        computedMetricAlt = Memory.readInt64(zombie, 8);
        computedMetricExtra = Memory.readInt64(zombie, 16);
        computedMetricFifth = 5675921253449092805;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (computedMetricSlot12 < target) {
                    workItem = computedMetricAlt;
                    computedMetricAlt = (((computedMetricAlt - Memory.readInt64(zombie)) >> 3) * computedMetricFifth) + target;
                    computedMetricAux = 177372539170284150;
                    computedMetricSixth = Memory.readInt64(zombie);
                    computedMetricEighth = ((workItem - Memory.readInt64(zombie)) >> 3) * computedMetricFifth;
                    if (computedMetricAlt > computedMetricAux) break stepGuard;
                    computedMetric = (((((computedMetricExtra - computedMetricSixth) >> 3) * 5675921253449092805) << 1) < computedMetricAlt) ? computedMetricAlt : ((((computedMetricExtra - computedMetricSixth) >> 3) * 5675921253449092805) << 1);
                    computedMetricNext = ((((computedMetricExtra - computedMetricSixth) >> 3) * 5675921253449092805) < (88686269585142075)) ? computedMetric : computedMetricAux;
                    workItemNext = computedMetricNext;
                    if (workItemNext == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (workItemNext > computedMetricAux) break stepGuardSecond;
                        allocatedBuffer = Memory.allocate(workItemNext * 104);
                        result = allocatedBuffer;
                    }
                } else {
                    if (target != 0) {
                        computedMetricAux = computedMetricAlt + (target * 104);
                        computedMetricExtra = target * 104;
                        computedMetricFifth = EntityArmorSpawnInfo.ClassDescriptor;
                        computedMetricNinth = 0.0;
                        do {
                            Memory.writeBlock128(computedMetricAlt + 88, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 8, computedMetricNinth);
                            Memory.writeInt64(computedMetricAlt, computedMetricFifth);
                            Memory.writeBlock128(computedMetricAlt + 24, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 40, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 56, computedMetricNinth);
                            Memory.writeBlock128(computedMetricAlt + 72, computedMetricNinth);
                            Memory.writeInt64(computedMetricAlt, 88, 0);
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
                    localDataNext = result;
                    computedMetricTenth = result + (computedMetricEighth * 104);
                    computedMetricSlot11 = result + (workItemNext * 104);
                    computedMetricAlt = result + (computedMetricEighth * 104);
                    computedMetricAux = EntityArmorSpawnInfo.ClassDescriptor;
                    computedMetricExtra = target * 104;
                    computedMetricFifth = result + (workItemNext * 104);
                    computedMetricSixth = (result + (computedMetricEighth * 104)) + (target * 104);
                    computedMetricSeventh = result + (computedMetricEighth * 104);
                    computedMetricNinth = 0.0;
                    do {
                        Memory.writeBlock128(computedMetricSeventh + 88, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSeventh + 8, computedMetricNinth);
                        Memory.writeInt64(computedMetricSeventh, computedMetricAux);
                        Memory.writeBlock128(computedMetricSeventh + 24, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSeventh + 40, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSeventh + 56, computedMetricNinth);
                        Memory.writeBlock128(computedMetricSeventh + 72, computedMetricNinth);
                        Memory.writeInt64(computedMetricSeventh, 88, 0);
                        computedMetricExtra = computedMetricExtra - 104;
                        computedMetricSeventh = computedMetricSeventh + 104;
                    } while (computedMetricExtra != 0);
                    localData = computedMetricSixth;
                    computedMetricExtra = Memory.readInt64(zombie);
                    computedMetricSeventh = Memory.readInt64(zombie, 8);
                    if (computedMetricSeventh != computedMetricExtra) {
                        computedMetricFifth = GameObject.ClassDescriptor;
                        do {
                            Memory.writeInt64(computedMetricAlt - 104, computedMetricFifth);
                            Memory.writeInt64(computedMetricAlt - 104, computedMetricAux);
                            Memory.writeBlock128(computedMetricAlt - 96, Memory.readBlock128(computedMetricSeventh - 96));
                            Memory.writeInt64(computedMetricAlt - 64, Memory.readInt64(computedMetricSeventh - 64));
                            Memory.writeBlock128(computedMetricAlt - 80, Memory.readBlock128(computedMetricSeventh - 80));
                            Memory.writeInt64(computedMetricSeventh - 72, 0);
                            Memory.writeInt64(computedMetricSeventh - 64, 0);
                            Memory.writeInt64(computedMetricSeventh - 80, 0);
                            Memory.writeInt64(computedMetricAlt - 40, Memory.readInt64(computedMetricSeventh - 40));
                            Memory.writeBlock128(computedMetricAlt - 56, Memory.readBlock128(computedMetricSeventh - 56));
                            Memory.writeInt64(computedMetricSeventh - 48, 0);
                            Memory.writeInt64(computedMetricSeventh - 40, 0);
                            Memory.writeInt64(computedMetricSeventh - 56, 0);
                            Memory.writeInt64(computedMetricAlt - 16, Memory.readInt64(computedMetricSeventh - 16));
                            Memory.writeBlock128(computedMetricAlt - 32, Memory.readBlock128(computedMetricSeventh - 32));
                            Memory.writeInt64(computedMetricSeventh - 24, 0);
                            Memory.writeInt64(computedMetricSeventh - 16, 0);
                            Memory.writeInt64(computedMetricSeventh - 32, 0);
                            Memory.writeFloat32(computedMetricAlt - 8, Memory.readFloat32(computedMetricSeventh - 8));
                            computedMetricTenth = computedMetricTenth - 104;
                            computedMetricAlt = computedMetricTenth - 104;
                            computedMetricSeventh = computedMetricSeventh - 104;
                        } while (computedMetricExtra != computedMetricSeventh);
                        computedMetricFifth = computedMetricSlot11;
                        computedMetricSixth = localData;
                        computedMetricNinth = Memory.readBlock128(zombie);
                        Memory.writeInt64(zombie, computedMetricAlt);
                        Memory.writeInt64(zombie, 8, computedMetricSixth);
                        Memory.writeBlock128(computedMetricTenth, computedMetricNinth);
                        Memory.writeInt64(zombie, 16, computedMetricFifth);
                        Memory.writeFloat64(localDataNext, computedMetricNinth);
                        computedMetricSlot11 = Memory.readInt64(zombie, 16);
                        queryResult = TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStepFourth(localDataNext);
                        return queryResult;
                    }
                    computedMetricNinth = simd_splat_gpr(computedMetricExtra);
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricSixth);
                    Memory.writeBlock128(computedMetricTenth, computedMetricNinth);
                    Memory.writeInt64(zombie, 16, computedMetricFifth);
                    Memory.writeFloat64(localDataNext, computedMetricNinth);
                    computedMetricSlot11 = Memory.readInt64(zombie, 16);
                    queryResult = TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStepFourth(localDataNext);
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

    static processTStdVectorManipulator_EntityArmorSpawnInfoStepFourth(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemAux != workItemNext)) {
                if (!enterBranchSeventh) {
                    workItemAlt = EntityArmorSpawnInfo.ClassDescriptor;
                }
                enterBranchSeventh = false;
                Memory.writeInt64(zombie, 16, (workItemAux - 104));
                Memory.writeInt64(workItemAux - 104, workItemAlt);
                workItem = workItemAux - 104;
                shouldJumpSecond = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    enterBranchSixth = false;
                    while (true) {
                        if (enterBranchSixth || (((Memory.readUint8(workItemAux - 32)) & 1) == 0)) {
                            if (!enterBranchSixth) {
                                if (((Memory.readUint8(workItemAux - 56)) & 1) != 0) break stepGuard;
                            }
                            enterBranchSixth = false;
                            if (((Memory.readUint8(workItemAux - 80)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.release(Memory.readInt64(workItemAux - 64));
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpFifth = false;
                        if (!shouldJumpSecond) {
                            Memory.release(Memory.readInt64(workItemAux - 16));
                            if (((Memory.readUint8(workItemAux - 56)) & 1) == 0) {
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
                    Memory.release(Memory.readInt64(workItemAux - 40));
                    if (((Memory.readUint8(workItemAux - 80)) & 1) == 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.release(Memory.readInt64(workItemAux - 64));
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
                TStdVectorManipulator_EntityArmorSpawnInfo.processTStdVectorManipulator_EntityArmorSpawnInfoStep(workItem);
                workItemAux = Memory.readInt64(zombie, 16);
            } while (workItemAux == workItemNext);
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processTStdVectorManipulator_EntityArmorSpawnInfoStepFifth(zombie, target) {
        Memory.writeInt64(zombie, target);
        return;
    }

}
