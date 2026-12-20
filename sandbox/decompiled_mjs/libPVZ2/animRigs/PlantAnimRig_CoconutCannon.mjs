/**
 * PlantAnimRig_CoconutCannon extends PlantAnimRig
 * Hierarchy: PlantAnimRig_CoconutCannon -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_CoconutCannon extends PlantAnimRig {
    constructor() {
        super();
        this.lastUsedIdleAnim = "";
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveTertiary = false;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.isStateFlagActiveFifth = false;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.isStateFlagActiveSixth = false;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!PlantAnimRig_CoconutCannon._cachedRtClass) {
            PlantAnimRig_CoconutCannon._cachedRtClass = RtClass.create("PlantAnimRig_CoconutCannon", PlantAnimRig.getStaticClass());
            PlantAnimRig_CoconutCannon.registerReflection();
        }
        return PlantAnimRig_CoconutCannon._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_CoconutCannon.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_CoconutCannon.ClassDescriptor + 576;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandleSlot9);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_CoconutCannon.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_CoconutCannon.ClassDescriptor + 576;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandleSlot9);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let allocatedBuffer = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemAlt = this;
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(PlantAnimRig_CoconutCannon.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_CoconutCannon.staticDescriptorPrimary))) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = "\n";
                        workItemExtra = PlantAnimRig_CoconutCannon.staticDescriptorPrimary;
                        workItemFifth = "idle%d";
                        workItemNinth = 0;
                        shouldJumpSecond = false;
                        shouldJumpSixth = false;
                    }
                    do {
                        if (!enterBranchStep11) {
                            localDataExtra = 0;
                            localDataFifth = 0;
                            localDataSixth = 0;
                            shouldJumpFirst = false;
                            if (workItemNinth != 0) {
                                Engine.executeHelperVariant725(workItemFifth, ((workItemNinth) + 1), localDataAlt);
                                if ((localDataExtra & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    localDataExtra = 0;
                                    Engine.executeHelperVariant46(localDataExtra, 0);
                                    localDataSixth = localDataAux;
                                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                                }
                            } else {
                                StringUtils.assign(localDataExtra, "idle", 4);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                                break;
                            }
                        }
                        enterBranchStep10 = false;
                        localData = 0;
                        localDataNext = 0;
                        shouldJumpFifth = false;
                        if ((localDataExtra & 1) == 0) {
                            localDataNext = localDataSixth;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                        } else {
                            if (workItemSixth >= -16) break stepGuard;
                            shouldJumpFourth = false;
                            if (workItemSixth < 23) {
                                localData = workItemSixth << 1;
                                if (workItemSixth != 0) {
                                    shouldJumpFourth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                localData = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                workItemEighth = allocatedBuffer;
                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                            break;
                        }
                        PopAnim.hasLayerOrImage(workItemExtra, localData, Memory.readInt32(workItemAux + (workItemNinth << 2)));
                        workItem = workItemNinth < 2;
                        workItemNinth = workItemNinth + 1;
                    } while (workItem);
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpEighth) {
                    if (!shouldJumpThird) {
                        PlantAnimRig_CoconutCannon.processBonkchoyStep(PlantAnimRig_CoconutCannon.staticDescriptorPrimary, this.lastUsedIdleAnim, localDataExtra);
                        localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResult = PopAnimRig.playClip(this, localDataExtra, 0, localDataSeventh);
                        workItemAux = this.lastUsedIdleAnim;
                        if (queryResult != -1) {
                            workItemNext = localDataExtra;
                            if (workItemAux != workItemNext) {
                                StringUtils.assign(workItemAux, (((localDataExtra & 1) == 0) ? (workItemNext | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                            }
                            if (this.state != 1) {
                                Memory.writeFloat64(this.state, 5e-324);
                            }
                            workItemAlt = 1;
                            if ((localDataExtra & 1) != 0) {
                                Memory.release(localDataSixth);
                            }
                            return workItemAlt;
                        }
                        workItemAlt = 0;
                        if ((localDataExtra & 1) != 0) {
                            Memory.release(localDataSixth);
                            return workItemAlt;
                        }
                        return workItemAlt;
                    }
                    Memory.writeUint8(localDataSixth, 0);
                    localDataFifth = 0;
                    Engine.executeHelperVariant46(localDataExtra, 0);
                    localDataSixth = localDataAux;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetPlant, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 14) {
                        Memory.writeFloat64(this.state, 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    playPlantFoodIntroAnim(targetPlant) {
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataEighth = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, "plantfood", 0, localDataEighth);
        workItem = targetPlant;
        computedMetric = queryResult;
        shouldJumpFirst = false;
        if ((computedMetric) != -1) {
            if (this.state != 4) {
                Memory.writeFloat64(this.state, 2e-323);
            }
            this.plantFoodPlayCount = workItem;
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNinth = 0;
            localData = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataAlt = 0;
            localDataNext = 0;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            localDataSeventh = 0;
            WeakRef.assign(this.onPlantFoodMainStarted, entityWeakRef);
            workItem = this.isStateFlagActive;
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            workItemNext = entityWeakRef;
            if ((this.isStateFlagActive & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeUint16(workItem, 0);
            }
        } else {
            return 0;
            Memory.writeUint8(this.cachedHandleSecondary, 0);
            this.cachedHandle = 0;
        }
        Engine.executeHelperVariant46(workItem, 0);
        Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(this.cachedHandleTertiary, Memory.readBlock128((workItemNext + 40) + 12));
        this.isStateFlagActiveSecondary = Memory.readBlock128(workItemNext + 40);
        this.cachedHandleFourth = localDataSixth;
        this.isStateFlagActiveTertiary = localDataSeventh;
        WeakRef.clear(entityWeakRef);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNinth = 0;
        localData = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 0;
        localDataNext = 0;
        computedMetricNext = computedMetric + 16;
        localDataSeventh = 0;
        WeakRef.assign(this.onPlantFoodMainEnded, entityWeakRef);
        workItem = this.isStateFlagActiveFourth;
        workItemNext = entityWeakRef;
        if ((this.isStateFlagActiveFourth & 1) == 0) {
            Memory.writeUint16(workItem, 0);
        } else {
            Memory.writeUint8(this.cachedHandleSixth, 0);
            this.cachedHandleFifth = 0;
        }
        Engine.executeHelperVariant46(workItem, 0);
        Memory.writeInt64(workItem, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(workItem, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(this.cachedHandleSeventh, Memory.readBlock128((workItemNext + 40) + 12));
        this.isStateFlagActiveFifth = Memory.readBlock128(workItemNext + 40);
        this.cachedHandleEighth = localDataSixth;
        this.isStateFlagActiveSixth = localDataSeventh;
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    playPlantFoodOutroAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 14;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playPlantFoodOnClip(targetPlant) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood");
        result = queryResult;
        workItem = targetPlant;
        computedMetricNext = queryResult;
        return computedMetric * workItem;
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
            ReflectionRegistry.registerClass("PlantAnimRig_CoconutCannon", 1088);
        }
    }

}
