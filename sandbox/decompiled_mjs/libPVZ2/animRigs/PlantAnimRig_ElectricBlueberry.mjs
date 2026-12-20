/**
 * PlantAnimRig_ElectricBlueberry extends PlantAnimRig
 * Hierarchy: PlantAnimRig_ElectricBlueberry -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ElectricBlueberry extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_ElectricBlueberry._cachedRtClass) {
            PlantAnimRig_ElectricBlueberry._cachedRtClass = RtClass.create("PlantAnimRig_ElectricBlueberry", PlantAnimRig.getStaticClass());
            PlantAnimRig_ElectricBlueberry.registerReflection();
        }
        return PlantAnimRig_ElectricBlueberry._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        let result = 0;
        result = this;
        if (result.state == 2) {
            return result.playSpecialOutroAnim();
        }
        return PlantAnimRig.prototype.onLayerStateChanged.call();
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0;
        this.processElectricBlueberryStep(computedMetric);
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localData);
        workItem = queryResult;
        return (workItem) != 0;
    }

    getSpecialOutroClipName(outResult) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, skipSectionStep24 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataEighth = 0;
        localDataSeventh = 0;
        workItem = this.stateAnimsCompleted;
        workItemNext = outResult;
        workItemAlt = localDataSlot22;
        shouldJumpSecond = false;
        shouldJumpStep23 = false;
        shouldJumpStep32 = false;
        if (workItem != 2) {
            shouldJumpFirst = false;
            shouldJumpStep21 = false;
            shouldJumpStep28 = false;
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpStep20 = false;
                shouldJumpStep27 = false;
                if (!shouldJumpFirst) {
                    localDataFifth = 0;
                    localDataSixth = 0;
                    localDataFifth = 14;
                    Memory.writeInt64(workItemAlt, 145, StringUtils.packAscii("idle1_1"));
                    PopAnim.hasLayerOrImage(localDataSeventh, localDataFifth, 1);
                    localDataAux = 0;
                    localDataExtra = 0;
                    localDataAux = 14;
                    Memory.writeInt64(workItemAlt, 121, StringUtils.packAscii("idle1_2"));
                    PopAnim.hasLayerOrImage(localDataSeventh, localDataAux, 1);
                    if ((localDataAux & 1) == 0) {
                        shouldJumpStep20 = true;
                    }
                    shouldJumpStep26 = false;
                    if (!shouldJumpStep20) {
                        result = localDataExtra;
                        shouldJumpStep26 = true;
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                }
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                }
                if (!shouldJumpStep28) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep28) {
                shouldJumpStep32 = true;
            }
            if (!shouldJumpStep32) {
                if (shouldJumpStep21) {
                    shouldJumpStep23 = true;
                }
                shouldJumpStep31 = false;
                if (!shouldJumpStep23) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep22 = false;
                    shouldJumpStep30 = false;
                    if (!shouldJumpSecond) {
                        localDataNext = 0;
                        localDataAlt = 0;
                        localDataNext = 14;
                        Memory.writeInt64(workItemAlt, 97, StringUtils.packAscii("idle2_1"));
                        PopAnim.hasLayerOrImage(localDataSeventh, localDataNext, 1);
                        localDataSlot28 = 0;
                        localDataSlot29 = 0;
                        localDataSlot28 = 14;
                        Memory.writeInt64(workItemAlt, 73, StringUtils.packAscii("idle2_2"));
                        PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot28, 1);
                        localDataSlot26 = 0;
                        localDataSlot27 = 0;
                        localDataSlot26 = 14;
                        Memory.writeInt64(workItemAlt, 49, StringUtils.packAscii("idle2_3"));
                        PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot26, 1);
                        localDataSlot24 = 0;
                        localDataSlot25 = 0;
                        localDataSlot24 = 14;
                        Memory.writeInt64(workItemAlt, 25, StringUtils.packAscii("idle2_4"));
                        PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot24, 1);
                        if ((localDataSlot24 & 1) == 0) {
                            shouldJumpStep22 = true;
                        }
                        shouldJumpStep29 = false;
                        if (!shouldJumpStep22) {
                            result = localDataSlot25;
                            shouldJumpStep29 = true;
                        }
                        if (shouldJumpStep29) {
                            shouldJumpStep30 = true;
                        }
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep31 = true;
                    }
                    if (!shouldJumpStep31) {
                        if (shouldJumpStep22) {
                            shouldJumpStep23 = true;
                        }
                    }
                }
                if (shouldJumpStep31) {
                    shouldJumpStep32 = true;
                }
            }
        }
        enterBranchStep35 = Boolean(shouldJumpStep32);
        if (!enterBranchStep35) {
            skipSectionStep24 = Boolean(shouldJumpStep23);
            if (!skipSectionStep24) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot22 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot23 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot22 = 14;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    Memory.writeInt64(workItemAlt, 1, StringUtils.packAscii("idle3_1"));
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot22, 1);
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot20 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot21 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot20 = 14;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot20, 1);
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot18 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot19 = 0;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    localDataSlot18 = 14;
                }
            }
            if (!skipSectionStep24) {
                if (!skipSectionThird) {
                    PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot18, 1);
                }
            }
        }
        enterBranchStep36 = false;
        shouldJumpStep41 = false;
        while (true) {
            shouldJumpStep40 = false;
            if (enterBranchStep36 || (enterBranchStep35 || (!skipSectionStep24))) {
                enterBranchStep37 = Boolean(enterBranchStep36);
                shouldJumpStep39 = false;
                if (!enterBranchStep37) {
                    if (enterBranchStep35) {
                        shouldJumpStep39 = true;
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                }
                if (!shouldJumpStep40) {
                    if (enterBranchStep37 || (!skipSectionThird)) {
                        enterBranchStep38 = Boolean(enterBranchStep37);
                        if (enterBranchStep38 || ((localDataSlot18 & 1) != 0)) {
                            if (!enterBranchStep38) {
                                result = localDataSlot19;
                            }
                            enterBranchStep36 = false;
                            Memory.release(result);
                        }
                    }
                }
            }
            if (shouldJumpStep40) {
                shouldJumpStep41 = true;
                break;
            }
            skipSectionStep24 = false;
            shouldJumpStep34 = false;
            repeatStep25: while (true) {
                if (!skipSectionThird) {
                    queryResultAux = Engine.executeHelperVariant47(localDataSeventh, localData);
                }
                if (!skipSectionThird) {
                    Memory.writeInt64(outResult, 8, 0);
                }
                if (!skipSectionThird) {
                    Memory.writeInt64(outResult, 16, 0);
                }
                if (!skipSectionThird) {
                    Memory.writeInt64(outResult, 0);
                }
                if (!skipSectionThird) {
                    result = queryResultAux;
                }
                shouldJumpFifth = false;
                shouldJumpStep10 = false;
                if (!skipSectionThird) {
                    shouldJumpFourth = false;
                    shouldJumpStep9 = false;
                    if ((localData & 1) == 0) {
                        Memory.writeInt64(outResult, 16, localDataSlot11);
                        Memory.writeBlock128(outResult, Memory.readBlock128(localData));
                        if (localDataTenth != 0) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                enterBranchStep11 = Boolean(shouldJumpStep10);
                if (!enterBranchStep11) {
                    enterBranchSixth = Boolean(shouldJumpFifth);
                }
                shouldJumpStep19 = false;
                if (enterBranchStep11 || (enterBranchSixth || (!skipSectionThird))) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                    }
                    shouldJumpStep18 = false;
                    if (enterBranchStep12 || (enterBranchSeventh || (workItemAlt < -16))) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            skipSectionEighth = Boolean(enterBranchSeventh);
                        }
                        shouldJumpStep17 = false;
                        if (!enterBranchStep13) {
                            shouldJumpStep16 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep15 = false;
                                if (workItemAlt < 23) {
                                    Memory.writeUint8(outResult, (workItemAlt << 1));
                                    workItemNext = outResult + 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpStep15 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    Memory.writeInt64(outResult, 8, workItemAlt);
                                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                                    Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                    workItemNext = allocatedBuffer;
                                    queryResultExtra = Memory.copy(workItemNext, workItemAux, workItemAlt);
                                    result = queryResultExtra;
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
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
                            if (!enterBranchStep13) {
                                if (!skipSectionEighth) {
                                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                                }
                            }
                            if (!enterBranchStep13) {
                                if (!skipSectionEighth) {
                                    if ((localData & 1) != 0) {
                                        queryResult = Memory.release(localDataSlot11);
                                        result = queryResult;
                                    }
                                }
                            }
                            if (enterBranchStep13 || (!skipSectionEighth)) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (enterBranchStep14 || (localDataTenth != 0)) {
                                    result = localDataNinth;
                                    if (result != 0) {
                                        queryResultNext = Memory.release(result);
                                        result = queryResultNext;
                                    }
                                }
                            }
                            skipSectionEighth = false;
                            localDataNinth = 0;
                            workItemNext = localDataSeventh;
                            if (workItemNext != 0) {
                                workItem = localDataEighth;
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 32;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 16));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    result = localDataSeventh;
                                    localDataEighth = workItemNext;
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                result = workItemNext;
                                localDataEighth = workItemNext;
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
                if (!skipSectionThird) {
                    RuntimeError.throwLengthError(outResult);
                }
                skipSectionThird = false;
                localDataSlot16 = 0;
                localDataSlot17 = 0;
                localDataSlot16 = 14;
                PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot16, 1);
                localDataSlot14 = 0;
                localDataSlot15 = 0;
                localDataSlot14 = 14;
                PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot14, 1);
                localDataSlot12 = 0;
                localDataSlot13 = 0;
                localDataSlot12 = 14;
                PopAnim.hasLayerOrImage(localDataSeventh, localDataSlot12, 1);
                shouldJumpStep33 = false;
                if ((localDataSlot12 & 1) != 0) {
                    result = localDataSlot13;
                    shouldJumpStep33 = true;
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
                continue repeatStep25;
                break;
            }
            if (shouldJumpStep34) {
                enterBranchStep36 = true;
                continue;
            }
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ElectricBlueberry", 1064);
        }
    }

    processElectricBlueberryStep(outResult) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataFifth = 14;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSlot11 = 0;
        localDataSlot12 = 0;
        localDataNinth = 0;
        localDataSixth = 0;
        PopAnim.hasLayerOrImage(localDataEighth, localDataFifth, 1);
        workItemNext = outResult;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAux = 14;
        PopAnim.hasLayerOrImage(localDataEighth, localDataAux, 1);
        localDataNext = 0;
        localDataAlt = 0;
        localDataNext = 14;
        PopAnim.hasLayerOrImage(localDataEighth, localDataNext, 1);
        let queryResultAux = Engine.executeHelperVariant47(localDataEighth, localDataTenth);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultAux;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        if ((localDataTenth & 1) == 0) {
            Memory.writeInt64(outResult, 16, localData);
            Memory.writeBlock128(outResult, Memory.readBlock128(localDataTenth));
            if (localDataSlot12 != 0) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                shouldJumpFirst = true;
            }
        }
        enterBranchFifth = Boolean(shouldJumpFourth);
        if (!enterBranchFifth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        shouldJumpStep11 = false;
        if (enterBranchFifth || (enterBranchSecond || (workItemAlt < -16))) {
            enterBranchSixth = Boolean(enterBranchFifth);
            if (!enterBranchSixth) {
                skipSectionThird = Boolean(enterBranchSecond);
            }
            shouldJumpStep10 = false;
            if (!enterBranchSixth) {
                shouldJumpStep9 = false;
                if (!skipSectionThird) {
                    shouldJumpEighth = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(outResult, (workItemAlt << 1));
                        workItemNext = outResult + 1;
                        if (workItemAlt != 0) {
                            shouldJumpEighth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(outResult, 8, workItemAlt);
                        Memory.writeInt64(outResult, 16, allocatedBuffer);
                        Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResultExtra = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultExtra;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (!enterBranchSixth) {
                    if (!skipSectionThird) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (!enterBranchSixth) {
                    if (!skipSectionThird) {
                        if ((localDataTenth & 1) != 0) {
                            queryResult = Memory.release(localData);
                            result = queryResult;
                        }
                    }
                }
                if (enterBranchSixth || (!skipSectionThird)) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (enterBranchSeventh || (localDataSlot12 != 0)) {
                        result = localDataSlot11;
                        if (result != 0) {
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionThird = false;
                localDataSlot11 = 0;
                if (workItemNext != 0) {
                    workItem = localDataNinth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 32;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataEighth;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                    }
                    result = workItemNext;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

}
