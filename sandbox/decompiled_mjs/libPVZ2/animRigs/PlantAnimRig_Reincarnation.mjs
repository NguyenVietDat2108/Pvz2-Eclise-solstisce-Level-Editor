/**
 * PlantAnimRig_Reincarnation extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Reincarnation -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Reincarnation extends PlantAnimRig {
    constructor() {
        super();
        this.growthLevel = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Reincarnation._cachedRtClass) {
            PlantAnimRig_Reincarnation._cachedRtClass = RtClass.create("PlantAnimRig_Reincarnation", PlantAnimRig.getStaticClass());
            PlantAnimRig_Reincarnation.registerReflection();
        }
        return PlantAnimRig_Reincarnation._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualReincarnationStep() {
        this.growthLevel = 1;
        return;
    }

    setPaused(target, context, duration) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        enterBranchStep15 = false;
        while (true) {
            if (enterBranchStep15 || (((Memory.readUint8(target)) & 1) == 0)) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                if (!enterBranchStep16) {
                    localDataNext = Memory.readInt64(target, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                    if (this.cachedHandleTertiary != 0) {
                        shouldJumpFourth = true;
                    }
                }
                if (enterBranchStep16 || (!shouldJumpFourth)) {
                    enterBranchStep15 = false;
                    if (this.cachedHandleSecondary != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItemNext = localData & 1;
                        workItemAlt = localData >> 1;
                        shouldJumpFirst = true;
                    }
                }
            }
            enterBranchFifth = Boolean(shouldJumpFourth);
            if (!enterBranchFifth) {
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    workItem = Memory.readInt64(target, 8);
                }
            }
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            if (enterBranchFifth || (enterBranchSecond || (workItem < -16))) {
                skipSectionSixth = Boolean(enterBranchFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        workItemNext = Memory.readInt64(target, 16);
                    }
                }
                shouldJumpStep9 = false;
                if (!skipSectionSixth) {
                    shouldJumpEighth = false;
                    if (!skipSectionThird) {
                        shouldJumpSeventh = false;
                        if (workItem < 23) {
                            localData = workItem << 1;
                            workItemAlt = computedMetric | 1;
                            if (workItem != 0) {
                                shouldJumpSeventh = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localData = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep13 = false;
                if (!shouldJumpStep10) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                        }
                    }
                    shouldJumpStep12 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep11 = false;
                        if (!skipSectionThird) {
                            if (this.cachedHandleTertiary == 0) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        skipSectionSixth = false;
                        if (!skipSectionThird) {
                            workItemNext = localData & 1;
                        }
                        if (!skipSectionThird) {
                            workItemAlt = localData >> 1;
                        }
                        if (!skipSectionThird) {
                            if (((workItemNext == 0) ? workItemAlt : workItem) == 10) {
                                queryResultNext = Memory.compare((((workItemNext) == 0) ? (computedMetric | 1) : localDataNext), "use_action", 10);
                                if (queryResultNext == 0) {
                                    queryResultAlt = FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, duration);
                                    result = queryResultAlt;
                                    if ((localData & 1) != 0) {
                                        queryResult = Memory.release(localDataNext);
                                        result = queryResult;
                                    }
                                    return result;
                                }
                            }
                        }
                        skipSectionThird = false;
                        if ((((workItemNext) == 0) ? workItemAlt : workItem) == 10) {
                            queryResultAux = Memory.compare((((workItemNext) == 0) ? (computedMetric | 1) : localDataNext), "use_attack", 10);
                            if (queryResultAux == 0) {
                                queryResultExtra = FunctionPointer.invoke(this.cachedHandleSixth)(this.cachedHandleFifth, duration);
                                result = queryResultExtra;
                                if ((localData & 1) != 0) {
                                    queryResult = Memory.release(localDataNext);
                                    result = queryResult;
                                }
                                return result;
                            }
                        }
                        queryResultFifth = super.setPaused(target, context, duration);
                        result = queryResultFifth;
                        if ((localData & 1) != 0) {
                            queryResult = Memory.release(localDataNext);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
            }
            if (shouldJumpStep14) {
                enterBranchStep15 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.processPlayattack(localDataFifth);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        workItemAlt = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(targetPlant, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if (this.state != 14) {
                        Memory.writeFloat64(this.state, 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError();
    }

    playPlantFoodIntroAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.growthLevel = 3;
        this.getPlantFoodIntroClipName(computedMetric);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = this;
        if (queryResult != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            workItem = 1;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            return workItem;
        }
        workItem = 0;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItem;
        }
        return workItem;
    }

    playPlantFoodOutroAnim() {
        return 1;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playAlmanacIdleAnim() {
        let result = 0;
        result = this;
        if (result.state != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        return result.playPreviewIdleAnim();
    }

    getIdleClipName(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataAlt = 8;
        NativeRuntime.std_to_string(this.growthLevel, localDataExtra);
        let queryResult = Engine.executeHelperVariant69(localDataAlt, (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataNext), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localData));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        return result;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Reincarnation", 1120);
        }
    }

    processPlayattack(outResult) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        NativeRuntime.std_to_string(this.growthLevel, localDataAlt);
        let queryResult = Engine.executeHelperVariant69("playattack", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataNext), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

}
