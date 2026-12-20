/**
 * PlantAnimRig_Springbean extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Springbean -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Springbean extends PlantAnimRig {
    constructor() {
        super();
        this.lastPlayedIdleAnim = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Springbean._cachedRtClass) {
            PlantAnimRig_Springbean._cachedRtClass = RtClass.create("PlantAnimRig_Springbean", PlantAnimRig.getStaticClass());
            PlantAnimRig_Springbean.registerReflection();
        }
        return PlantAnimRig_Springbean._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Springbean.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Springbean.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Springbean.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Springbean.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playAttackAnim() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemNext = this;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantAnimRig_Springbean.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    if (Memory.readInt64(PlantAnimRig_Springbean.staticDescriptorSecondary + 8) == Memory.readInt64(PlantAnimRig_Springbean.staticDescriptorSecondary)) {
                        localDataExtra = 0;
                        localDataFifth = 0;
                        localDataExtra = 8;
                        PopAnim.hasLayerOrImage(PlantAnimRig_Springbean.staticDescriptorSecondary, localDataExtra, 10);
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataAlt = 10;
                        PopAnim.hasLayerOrImage(PlantAnimRig_Springbean.staticDescriptorSecondary, localDataAlt, 5);
                    }
                    if (this.state == 1) {
                        PlantAnimRig_Springbean.processBonkchoyStep(PlantAnimRig_Springbean.staticDescriptorSecondary, this.lastPlayedIdleAnim, computedMetric);
                        localDataSixth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataSixth);
                        workItemAlt = this.lastPlayedIdleAnim;
                        if (queryResult == -1) {
                            workItemNext = 0;
                            if ((localData & 1) != 0) {
                                Memory.release(localDataNext);
                            }
                            return workItemNext;
                        }
                        workItem = computedMetric;
                        if (workItemAlt != workItem) {
                            StringUtils.assign(workItemAlt, (((localData & 1) == 0) ? (workItem | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataSeventh));
                        }
                        workItem = this.state;
                        if ((Memory.readInt32(workItem)) != 1) {
                            Memory.writeFloat64(workItem, 5e-324);
                        }
                        workItemNext = 1;
                        if ((localData & 1) != 0) {
                            Memory.release(localDataNext);
                            return workItemNext;
                        }
                        return workItemNext;
                    }
                    return 1;
                }
                queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Springbean.staticDescriptorPrimary);
                if (queryResultNext == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeInt64(PlantAnimRig_Springbean.staticDescriptorSecondary + 32, 0);
            Memory.writeUint8(PlantAnimRig_Springbean.staticDescriptorSecondary + 40, 0);
            Memory.writeInt64(PlantAnimRig_Springbean.staticDescriptorSecondary + 8, 0);
            Memory.writeInt64(PlantAnimRig_Springbean.staticDescriptorSecondary + 16, 0);
            Memory.writeInt64(PlantAnimRig_Springbean.staticDescriptorSecondary, 0);
            Memory.writeInt32(PlantAnimRig_Springbean.staticDescriptorSecondary + 24, 0);
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Springbean.staticDescriptorTertiary, PlantAnimRig_Springbean.staticDescriptorSecondary, PlantAnimRig_Springbean.staticDescriptorFourth);
            NativeRuntime.StaticInitGuard.release(PlantAnimRig_Springbean.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
        }
        return workItemNext;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Springbean", 1088);
        }
    }

}
