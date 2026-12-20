/**
 * PlantAnimRig_ChardGuard extends PlantAnimRig
 * Hierarchy: PlantAnimRig_ChardGuard -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ChardGuard extends PlantAnimRig {
    constructor() {
        super();
        this.leafCount = 3;
        this.lastPlayedIdleAnim = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_ChardGuard._cachedRtClass) {
            PlantAnimRig_ChardGuard._cachedRtClass = RtClass.create("PlantAnimRig_ChardGuard", PlantAnimRig.getStaticClass());
            PlantAnimRig_ChardGuard.registerReflection();
        }
        return PlantAnimRig_ChardGuard._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_ChardGuard.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ChardGuard.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_ChardGuard.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ChardGuard.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        if (this.state == 1) {
            return PlantAnimRig_ChardGuard.processIdleLeaves();
        }
        return 1;
    }

    playPlantFoodOutroAnim() {
        return this.playAttackAnim();
    }

    playPreviewIdleAnim() {
        return this.processIdleLeaves();
    }

    playAlmanacIdleAnim() {
        return this.processIdleLeaves();
    }

    playPlantFoodOnClip() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood");
        result = queryResult;
        return queryResult;
    }

    startPlantFoodIntro() {
        return 1;
    }

    startPlantFoodLoop() {
        return 1;
    }

    static processBonkchoyStep(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, randomRoll = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0;
        targetX = target;
        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemSixth = outResult;
        workItemSeventh = zombie;
        workItemSlot11 = Memory.readInt64(zombie);
        shouldJumpEighth = false;
        stepGuardThird: {
            shouldJumpStep14 = false;
            stepGuardSecond: {
                shouldJumpStep13 = false;
                if (workItemAux != 0) {
                    workItem = (((Memory.readUint8(targetX)) & 1) == 0) ? ((Memory.readUint8(targetX)) >> 1) : Memory.readInt64(targetX, 8);
                    workItemEighth = workItem;
                    workItemNinth = (((Memory.readUint8(targetX)) & 1) != 0) ? Memory.readInt64(targetX, 16) : (targetX + 1);
                    workItemTenth = 0;
                    workItemSlot12 = workItemAux >> 5;
                    shouldJumpStep12 = false;
                    do {
                        workItemNext = (((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) & 1) == 0) ? ((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1) : Memory.readInt64((workItemSlot11 + (workItemTenth << 5)) + 8);
                        workItemAlt = workItemSlot11 + (workItemTenth << 5);
                        workItemAux = (Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1;
                        workItemExtra = Memory.readUint8(workItemSlot11 + (workItemTenth << 5));
                        shouldJumpStep11 = false;
                        stepGuard: {
                            shouldJumpStep10 = false;
                            if (workItemNext == workItemEighth) {
                                result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                                shouldJumpStep9 = false;
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemNinth;
                                        do {
                                            if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                            workItemAlt = workItemAlt + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        queryResultAlt = Memory.compare(result, workItemNinth, workItemEighth);
                                        result = queryResultAlt;
                                        if (result == 0) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        workItemTenth = workItemTenth + 1;
                    } while (workItemTenth < workItemSlot12);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                    return queryResultAux;
                }
            }
            enterBranchStep15 = Boolean(shouldJumpStep14);
            if (!enterBranchStep15) {
                shouldJumpFirst = false;
                shouldJumpSeventh = false;
            }
            if (enterBranchStep15 || (workItemTenth != -1)) {
                if (workItemSlot12 == 1) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (workItemSlot12 != 2) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemTenth == 0;
                    }
                }
            } else {
                queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                return queryResultAux;
                workItemAlt = 0;
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
                repeatStep6: while (true) {
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 8, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 0);
                    }
                    if (!skipSectionSecond) {
                        workItemAlt = workItemSlot11 + (workItemAlt << 5);
                    }
                    if (!skipSectionSecond) {
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(outResult, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(outResult, Memory.readBlock128(workItemAlt));
                        } else {
                            workItemSeventh = Memory.readInt64(workItemAlt, 8);
                            if (workItemSeventh >= -16) break stepGuardThird;
                            workItemEighth = Memory.readInt64(workItemAlt, 16);
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(outResult, (workItemSeventh << 1));
                                workItemSixth = outResult + 1;
                                if (workItemSeventh != 0) {
                                    queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                    result = queryResultExtra;
                                    Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                    return result;
                                }
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                return result;
                            }
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            Memory.writeInt64(outResult, 8, workItemSeventh);
                            Memory.writeInt64(outResult, 16, allocatedBuffer);
                            Memory.writeInt64(outResult, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                            workItemSixth = allocatedBuffer;
                            queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                            result = queryResultExtra;
                            Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    targetX = zombie.positionX - Memory.readInt32((workItemSlot11 + (workItemTenth << 5)) + 24);
                    if (zombie.positionZ != 0) {
                        queryResult = Engine.executeHelperVariant814();
                        result = queryResult;
                    } else {
                        localData = 0;
                        queryResultNext = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
                        result = randomRoll;
                    }
                    workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                    workItemSlot11 = Memory.readInt64(zombie);
                    shouldJumpFifth = false;
                    if (workItemExtra != 0) {
                        workItemAlt = 0;
                        workItemAux = 0;
                        workItemExtra = workItemExtra >> 5;
                        workItemFifth = 24;
                        shouldJumpFourth = false;
                        do {
                            shouldJumpThird = false;
                            if (workItemTenth != workItemAlt) {
                                workItemAux = (Memory.readInt32(workItemSlot11 + workItemFifth)) + (workItemAux);
                                if ((result) < workItemAux) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                            workItemAlt = workItemAlt + 1;
                            workItemFifth = workItemFifth + 32;
                        } while (workItemAlt < workItemExtra);
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        continue repeatStep6;
                    }
                    workItemAlt = 18446744073709551615;
                    continue repeatStep6;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ChardGuard", 1088);
        }
    }

    processIdleLeaves() {
        let computedMetric = {};
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        localDataSlot11 = 0;
        localDataSlot12 = 0;
        localDataTenth = 0;
        localDataNinth = 0;
        NativeRuntime.std_to_string(this.leafCount, localDataExtra);
        let queryResult = Engine.executeHelperVariant141(localDataExtra, 0, "idle_leaves", 11);
        localDataEighth = Memory.readInt64(queryResult, 16);
        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 0);
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        PopAnim.hasLayerOrImage(localDataNinth, localDataSeventh, 20);
        workItemNext = this;
        NativeRuntime.std_to_string(this.leafCount, localDataExtra);
        let queryResultNext = Engine.executeHelperVariant141(localDataExtra, 0, "idle2_leaves", 12);
        localDataAux = Memory.readInt64(queryResultNext, 16);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(queryResultNext));
        Memory.writeInt64(queryResultNext, 0);
        Memory.writeInt64(queryResultNext, 8, 0);
        Memory.writeInt64(queryResultNext, 16, 0);
        PopAnim.hasLayerOrImage(localDataNinth, localDataAlt, 10);
        NativeRuntime.std_to_string(this.leafCount, localDataExtra);
        let queryResultAlt = Engine.executeHelperVariant141(localDataExtra, 0, "idle3_leaves", 12);
        localDataNext = Memory.readInt64(queryResultAlt, 16);
        Memory.writeBlock128(localData, Memory.readBlock128(queryResultAlt));
        Memory.writeInt64(queryResultAlt, 0);
        Memory.writeInt64(queryResultAlt, 8, 0);
        Memory.writeInt64(queryResultAlt, 16, 0);
        PopAnim.hasLayerOrImage(localDataNinth, computedMetric, 5);
        PlantAnimRig_ChardGuard.processBonkchoyStep(localDataNinth, this.lastPlayedIdleAnim, localDataExtra);
        localDataSlot13 = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultAux = PopAnimRig.playClip(this, localDataExtra, 0, localDataSlot13);
        workItemAlt = this.lastPlayedIdleAnim;
        enterBranchFirst = false;
        while (true) {
            enterBranchThird = false;
            while (true) {
                if (enterBranchThird || (enterBranchFirst || (queryResultAux != -1))) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (!enterBranchFourth) {
                        skipSectionSecond = Boolean(enterBranchFirst);
                        if (!skipSectionSecond) {
                            workItem = localDataExtra;
                        }
                        if (!skipSectionSecond) {
                            if (workItemAlt != workItem) {
                                StringUtils.assign(workItemAlt, (((localDataExtra & 1) == 0) ? (workItem | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                            }
                        }
                        if (!skipSectionSecond) {
                            if (this.state != 1) {
                                Memory.writeFloat64(this.state, 5e-324);
                            }
                        }
                        if (!skipSectionSecond) {
                            workItemNext = 1;
                        }
                    }
                    if (enterBranchFourth || (!skipSectionSecond)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (enterBranchFifth || ((localDataExtra & 1) != 0)) {
                            enterBranchThird = false;
                            Memory.release(localDataSixth);
                        }
                    }
                    skipSectionSecond = false;
                    enterBranchFirst = false;
                    if (localDataSlot12 != 0) {
                        result = localDataSlot11;
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    localDataSlot11 = 0;
                    if (workItemAlt == 0) return (workItemNext);
                    workItem = localDataTenth;
                    if (workItem == workItemAlt) {
                        result = workItemAlt;
                        Memory.release(result);
                        return workItemNext;
                    }
                    workItemAux = workItem;
                    do {
                        workItemAux = workItemAux - 32;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = workItemAux;
                    } while (workItemAlt != workItem);
                    result = localDataNinth;
                    Memory.release(result);
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataExtra & 1) != 0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

}
