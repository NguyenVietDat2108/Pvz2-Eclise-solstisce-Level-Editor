/**
 * PlantAnimRig_Boingsetta extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Boingsetta -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Boingsetta extends PlantAnimRig {
    constructor() {
        super();
        this.isArmedAndReady = true;
    }

    getRtClass() {
        if (!PlantAnimRig_Boingsetta._cachedRtClass) {
            PlantAnimRig_Boingsetta._cachedRtClass = RtClass.create("PlantAnimRig_Boingsetta", PlantAnimRig.getStaticClass());
            PlantAnimRig_Boingsetta.registerReflection();
        }
        return PlantAnimRig_Boingsetta._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.getCachedStringListSecondary(0);
        WeakRef.copy(entityWeakRef, targetPlant);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetPlant, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                if (workItemAlt < 23) {
                    localDataAux = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
                        queryResult = super.playPlantClipWithCallback(entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
                    queryResult = super.playPlantClipWithCallback(entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(targetPlant + 40));
            queryResult = super.playPlantClipWithCallback(entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) & 1;
        }
        RuntimeError.throwLengthError();
    }

    playPreviewIdleAnim() {
        this.getCachedStringListSecondary(0);
        return super.playPreviewIdleAnim();
    }

    getPlantFoodIntroClipName(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItem = EngineGlobals.staticSlot1;
        workItemNext = outResult;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static getCachedStringListSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        result = zombie;
        workItemSixth = target;
        workItemSlot12 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot13 = target & 1;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        shouldJumpStep12 = false;
        enterBranchStep15 = false;
        enterBranchStep16 = false;
        shouldJumpStep23 = false;
        shouldJumpStep36 = false;
        shouldJumpStep53 = false;
        while (true) {
            shouldJumpStep22 = false;
            shouldJumpStep35 = false;
            shouldJumpStep52 = false;
            while (enterBranchStep16 || true) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                shouldJumpStep21 = false;
                shouldJumpStep34 = false;
                enterBranchStep41 = false;
                enterBranchStep42 = false;
                shouldJumpStep51 = false;
                while (true) {
                    shouldJumpStep50 = false;
                    while (enterBranchStep42 || true) {
                        enterBranchStep43 = Boolean(enterBranchStep42);
                        shouldJumpStep49 = false;
                        if (enterBranchStep43 || (enterBranchStep41 || (enterBranchStep17 || (enterBranchStep15 || ((Memory.readUint8(result, 1060)) != (workItemSixth & 1)))))) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep48 = false;
                            if (!enterBranchStep44) {
                                if (enterBranchStep41) {
                                    shouldJumpStep48 = true;
                                }
                                if (!shouldJumpStep48) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    shouldJumpStep20 = false;
                                    if (!enterBranchStep18) {
                                        if (enterBranchStep15) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    shouldJumpStep33 = false;
                                }
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                            }
                            if (!shouldJumpStep49) {
                                if (enterBranchStep44 || (!shouldJumpStep21)) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep18) {
                                            workItemSlot14 = localDataTenth;
                                        }
                                        if (!enterBranchStep18) {
                                            shouldJumpThird = false;
                                        }
                                        shouldJumpStep32 = false;
                                    }
                                    if (enterBranchStep45 || (!enterBranchStep18)) {
                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                        if (!enterBranchStep46) {
                                            shouldJumpStep31 = false;
                                        }
                                        if (enterBranchStep46 || (((workItemSixth) & 1) != 0)) {
                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                            if (!enterBranchStep47) {
                                                if (((Memory.atomicLoad(PlantAnimRig_Boingsetta.staticDescriptorPrimary)) & 1) == 0) {
                                                    shouldJumpThird = true;
                                                }
                                                shouldJumpStep30 = false;
                                            }
                                            if (enterBranchStep47 || (!shouldJumpThird)) {
                                                enterBranchStep42 = false;
                                                enterBranchStep41 = false;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                workItemSeventh = PlantAnimRig_Boingsetta.staticDescriptorSecondary;
                                                workItemNinth = localDataAux + 8;
                                                workItemSlot16 = Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorSecondary);
                                                shouldJumpStep29 = false;
                                                stepGuard: {
                                                    shouldJumpStep28 = false;
                                                    if (Memory.readInt64(workItemSeventh) != (workItemSeventh + 8)) {
                                                        workItemSlot15 = workItemSeventh + 8;
                                                        do {
                                                            queryResultNext = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(localDataAux, workItemNinth, localDataEighth, localDataSeventh, (workItemSlot16 + 32));
                                                            workItemTenth = queryResultNext;
                                                            workItemSlot11 = workItemSlot16 + 32;
                                                            shouldJumpStep25 = false;
                                                            shouldJumpStep27 = false;
                                                            if (Memory.readInt64(workItemTenth) != 0) {
                                                                workItemSeventh = Memory.readInt64(workItemSlot16, 8);
                                                                if (workItemSeventh != 0) {
                                                                    shouldJumpStep27 = true;
                                                                }
                                                            } else {
                                                                PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(localDataAux, workItemSlot11, localDataTenth);
                                                                Memory.writeInt64(localDataTenth, 0);
                                                                Memory.writeInt64(localDataTenth, 8, 0);
                                                                Memory.writeInt64(localDataTenth, 16, localDataEighth);
                                                                Memory.writeInt64(workItemTenth, localDataTenth);
                                                                workItemSeventh = Memory.readInt64(localDataAux);
                                                                if (workItemSeventh != 0) {
                                                                    localDataAux = workItemSeventh;
                                                                }
                                                                Engine.executeHelperVariant5(localDataExtra);
                                                                localDataFifth = localDataFifth + 1;
                                                                workItemSeventh = Memory.readInt64(workItemSlot16, 8);
                                                                shouldJumpStep24 = false;
                                                                if (workItemSeventh != 0) {
                                                                    do {
                                                                        workItem = workItemSeventh;
                                                                        workItemSeventh = Memory.readInt64(workItemSeventh);
                                                                        workItemSlot16 = workItem;
                                                                    } while (workItemSlot16 != 0);
                                                                    shouldJumpStep24 = true;
                                                                }
                                                                if (shouldJumpStep24) {
                                                                    shouldJumpStep25 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep27) {
                                                                shouldJumpStep28 = true;
                                                            }
                                                            shouldJumpStep38 = false;
                                                            if (!shouldJumpStep28) {
                                                                enterBranchStep26 = Boolean(shouldJumpStep25);
                                                                if (!enterBranchStep26) {
                                                                    workItemSeventh = workItemSlot16 + 16;
                                                                    workItemEighth = Memory.readInt64(workItemSlot16, 16);
                                                                }
                                                                shouldJumpStep37 = false;
                                                                if (enterBranchStep26 || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot16)) {
                                                                    if (!enterBranchStep26) {
                                                                        do {
                                                                            workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                                            workItemAlt = workItemSeventh;
                                                                            workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                                            workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                                        } while (workItemNext);
                                                                    }
                                                                    if (workItemSlot16 != workItemSlot15) {
                                                                        shouldJumpStep37 = true;
                                                                    }
                                                                    if (!shouldJumpStep37) {
                                                                        break stepGuard;
                                                                    }
                                                                }
                                                                if (shouldJumpStep37) {
                                                                    shouldJumpStep38 = true;
                                                                }
                                                                if (!shouldJumpStep38) {
                                                                    workItemSlot16 = workItemEighth;
                                                                    if (workItemSlot16 != workItemSlot15) {
                                                                        shouldJumpStep38 = true;
                                                                    }
                                                                }
                                                            }
                                                        } while (shouldJumpStep38);
                                                    }
                                                    if (shouldJumpStep28) {
                                                        shouldJumpStep29 = true;
                                                    }
                                                }
                                                if (shouldJumpStep29) {
                                                    shouldJumpStep30 = true;
                                                }
                                                if (!shouldJumpStep30) {
                                                    PlantAnimRig_Boingsetta.processBoingsettaStep(zombie, localDataAux);
                                                    Engine.executeHelperVariant2(localDataAux, localDataExtra);
                                                    localDataTenth = 0;
                                                    localDataSlot11 = 0;
                                                    localDataTenth = 14;
                                                    localDataSlot12 = 0;
                                                    Memory.writeInt64(workItemSlot14, 1, StringUtils.packAscii("restore"));
                                                    localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                                    queryResultAlt = PopAnimRig.playClip(zombie, localDataTenth, 0, localDataNinth);
                                                    result = queryResultAlt;
                                                    if ((localDataTenth & 1) == 0) {
                                                        Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                        return result;
                                                    }
                                                    queryResult = Memory.release(localDataSlot12);
                                                    result = queryResult;
                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                    return result;
                                                }
                                            }
                                            if (shouldJumpStep30) {
                                                shouldJumpStep31 = true;
                                            }
                                        }
                                        if (shouldJumpStep31) {
                                            shouldJumpStep32 = true;
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                    }
                                    if (!shouldJumpStep33) {
                                        if (!enterBranchStep18) {
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (!enterBranchStep18) {
                                            shouldJumpStep11 = false;
                                        }
                                        if (enterBranchStep18 || (!shouldJumpFourth)) {
                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                            if (!enterBranchStep19) {
                                                if (((Memory.atomicLoad(PlantAnimRig_Boingsetta.staticDescriptorTertiary)) & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep10 = false;
                                            }
                                            if (enterBranchStep19 || (!shouldJumpFirst)) {
                                                enterBranchStep16 = false;
                                                enterBranchStep15 = false;
                                                localDataNext = 0;
                                                localDataAlt = 0;
                                                workItemSeventh = PlantAnimRig_Boingsetta.staticDescriptorFourth;
                                                workItemNinth = localData + 8;
                                                workItemSlot15 = Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorFourth);
                                                shouldJumpStep9 = false;
                                                if (Memory.readInt64(workItemSeventh) != (workItemSeventh + 8)) {
                                                    workItemSlot14 = workItemSeventh + 8;
                                                    do {
                                                        queryResultAux = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(localData, workItemNinth, localDataEighth, localDataSeventh, (workItemSlot15 + 32));
                                                        workItemTenth = queryResultAux;
                                                        workItemSlot11 = workItemSlot15 + 32;
                                                        shouldJumpSixth = false;
                                                        shouldJumpEighth = false;
                                                        if (Memory.readInt64(workItemTenth) != 0) {
                                                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                                            if (workItemSeventh != 0) {
                                                                shouldJumpEighth = true;
                                                            }
                                                        } else {
                                                            PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(localData, workItemSlot11, localDataTenth);
                                                            Memory.writeInt64(localDataTenth, 0);
                                                            Memory.writeInt64(localDataTenth, 8, 0);
                                                            Memory.writeInt64(localDataTenth, 16, localDataEighth);
                                                            Memory.writeInt64(workItemTenth, localDataTenth);
                                                            workItemSeventh = Memory.readInt64(localData);
                                                            if (workItemSeventh != 0) {
                                                                localData = workItemSeventh;
                                                            }
                                                            Engine.executeHelperVariant5(localDataNext);
                                                            localDataAlt = localDataAlt + 1;
                                                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                                            shouldJumpFifth = false;
                                                            if (workItemSeventh != 0) {
                                                                do {
                                                                    workItemAux = workItemSeventh;
                                                                    workItemSeventh = Memory.readInt64(workItemSeventh);
                                                                    workItemSlot15 = workItemAux;
                                                                } while (workItemSlot15 != 0);
                                                                shouldJumpFifth = true;
                                                            }
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                        if (shouldJumpEighth) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                        shouldJumpStep14 = false;
                                                        if (!shouldJumpStep9) {
                                                            enterBranchSeventh = Boolean(shouldJumpSixth);
                                                            if (!enterBranchSeventh) {
                                                                workItemSeventh = workItemSlot15 + 16;
                                                                workItemEighth = Memory.readInt64(workItemSlot15, 16);
                                                            }
                                                            shouldJumpStep13 = false;
                                                            if (enterBranchSeventh || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot15)) {
                                                                if (!enterBranchSeventh) {
                                                                    do {
                                                                        workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                                        workItemFifth = workItemSeventh;
                                                                        workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                                        workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemFifth) + 16);
                                                                    } while (workItemExtra);
                                                                }
                                                                if (workItemSlot15 != workItemSlot14) {
                                                                    shouldJumpStep13 = true;
                                                                }
                                                                if (!shouldJumpStep13) {
                                                                    PlantAnimRig_Boingsetta.processBoingsettaStep(zombie, localData);
                                                                    queryResultExtra = Engine.executeHelperVariant2(localData, localDataNext);
                                                                    result = queryResultExtra;
                                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                                    return result;
                                                                }
                                                            }
                                                            if (shouldJumpStep13) {
                                                                shouldJumpStep14 = true;
                                                            }
                                                            if (!shouldJumpStep14) {
                                                                workItemSlot15 = workItemEighth;
                                                                if (workItemSlot15 != workItemSlot14) {
                                                                    shouldJumpStep14 = true;
                                                                }
                                                            }
                                                        }
                                                    } while (shouldJumpStep14);
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    PlantAnimRig_Boingsetta.processBoingsettaStep(zombie, localData);
                                                    queryResultExtra = Engine.executeHelperVariant2(localData, localDataNext);
                                                    result = queryResultExtra;
                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                }
                                            }
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep33) {
                                    shouldJumpStep34 = true;
                                }
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                            break;
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                            break;
                        }
                        if (!shouldJumpFourth) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        if (!skipSectionSecond) {
                            queryResultFifth = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Boingsetta.staticDescriptorPrimary);
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSecond) {
                            if (queryResultFifth == 0) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep41 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        localDataTenth = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot11 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot12 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataTenth = 10;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint16(workItemSlot14, 5, 51);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSlot14, 1, StringUtils.packAscii("idle"));
                    }
                    if (!skipSectionSecond) {
                        localDataSlot13 = 10;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot14 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot15 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot14 = 10;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot16 = 0;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSlot14, 33, StringUtils.packAscii("idle"));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64((PlantAnimRig_Boingsetta.staticDescriptorSecondary + 8), 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint16(workItemSlot14, 37, 52);
                    }
                    if (!skipSectionSecond) {
                        localDataSlot17 = 2;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Boingsetta.staticDescriptorSecondary + 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Boingsetta.staticDescriptorSecondary, (PlantAnimRig_Boingsetta.staticDescriptorSecondary + 8));
                    }
                    if (!skipSectionSecond) {
                        queryResultSixth = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(PlantAnimRig_Boingsetta.staticDescriptorSecondary, (PlantAnimRig_Boingsetta.staticDescriptorSecondary + 8), localDataSeventh, localDataSixth, localDataTenth);
                    }
                    if (!skipSectionSecond) {
                        workItemNinth = PlantAnimRig_Boingsetta.staticDescriptorSecondary;
                    }
                    if (!skipSectionSecond) {
                        workItemSlot11 = queryResultSixth;
                    }
                    if (!skipSectionSecond) {
                        if (Memory.readInt64(workItemSlot11) == 0) {
                            PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(PlantAnimRig_Boingsetta.staticDescriptorSecondary, localDataTenth, localDataEighth);
                            Memory.writeInt64(localDataEighth, 0);
                            Memory.writeInt64(localDataEighth, 8, 0);
                            Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                            Memory.writeInt64(workItemSlot11, localDataEighth);
                            workItemEighth = Memory.readInt64(Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorSecondary));
                            workItemTenth = PlantAnimRig_Boingsetta.staticDescriptorSecondary;
                            if (workItemEighth != 0) {
                                Memory.writeInt64(workItemSeventh, 3968, workItemEighth);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                            Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
                        }
                    }
                    if (!skipSectionSecond) {
                        queryResultSeventh = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(workItemNinth, (workItemNinth + 8), localDataSeventh, localDataSixth, (localDataTenth + 32), localDataTenth);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot11 = queryResultSeventh;
                    }
                    if (!skipSectionSecond) {
                        workItemSlot12 = localDataTenth + 32;
                    }
                    if (!skipSectionSecond) {
                        if (Memory.readInt64(workItemSlot11) == 0) {
                            PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(PlantAnimRig_Boingsetta.staticDescriptorSecondary, workItemSlot12, localDataEighth);
                            Memory.writeInt64(localDataEighth, 0);
                            Memory.writeInt64(localDataEighth, 8, 0);
                            Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                            Memory.writeInt64(workItemSlot11, localDataEighth);
                            workItemEighth = Memory.readInt64(Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorSecondary));
                            workItemTenth = PlantAnimRig_Boingsetta.staticDescriptorSecondary;
                            if (workItemEighth != 0) {
                                Memory.writeInt64(workItemSeventh, 3968, workItemEighth);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                            Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
                        }
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Boingsetta.staticDescriptorFifth, PlantAnimRig_Boingsetta.staticDescriptorSecondary, PlantAnimRig_Boingsetta.staticDescriptorEntry6);
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Boingsetta.staticDescriptorPrimary);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot14 = localDataTenth;
                    }
                    shouldJumpStep40 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        enterBranchStep42 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                    break;
                }
                skipSectionSecond = false;
                queryResultEighth = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Boingsetta.staticDescriptorTertiary);
                if (queryResultEighth == 0) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep52) {
                shouldJumpStep53 = true;
                break;
            }
            if (shouldJumpStep35) {
                shouldJumpStep36 = true;
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
                break;
            }
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataTenth = 8;
            localDataSlot12 = 0;
            Memory.writeInt32(workItemSlot14, 1, StringUtils.packAscii("idle"));
            localDataSlot13 = 10;
            localDataSlot14 = 0;
            localDataSlot15 = 0;
            localDataSlot14 = 10;
            localDataSlot16 = 0;
            Memory.writeInt32(workItemSlot14, 33, StringUtils.packAscii("idle"));
            Memory.writeInt64((PlantAnimRig_Boingsetta.staticDescriptorFourth + 8), 0);
            Memory.writeUint16(workItemSlot14, 37, 50);
            localDataSlot17 = 2;
            Memory.writeInt64(PlantAnimRig_Boingsetta.staticDescriptorFourth + 16, 0);
            Memory.writeInt64(PlantAnimRig_Boingsetta.staticDescriptorFourth, (PlantAnimRig_Boingsetta.staticDescriptorFourth + 8));
            queryResultNinth = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(PlantAnimRig_Boingsetta.staticDescriptorFourth, (PlantAnimRig_Boingsetta.staticDescriptorFourth + 8), localDataSeventh, localDataSixth, localDataTenth);
            workItemNinth = PlantAnimRig_Boingsetta.staticDescriptorFourth;
            workItemSlot11 = queryResultNinth;
            if (Memory.readInt64(workItemSlot11) == 0) {
                PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(PlantAnimRig_Boingsetta.staticDescriptorFourth, localDataTenth, localDataEighth);
                Memory.writeInt64(localDataEighth, 0);
                Memory.writeInt64(localDataEighth, 8, 0);
                Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                Memory.writeInt64(workItemSlot11, localDataEighth);
                workItemEighth = Memory.readInt64(Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorFourth));
                workItemTenth = PlantAnimRig_Boingsetta.staticDescriptorFourth;
                if (workItemEighth != 0) {
                    Memory.writeInt64(workItemSeventh, 4000, workItemEighth);
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
            }
            queryResultTenth = PlantAnimRig_Boingsetta.processBoingsettaStepSecondary(workItemNinth, (workItemNinth + 8), localDataSeventh, localDataSixth, (localDataTenth + 32), localDataTenth);
            workItemSlot11 = queryResultTenth;
            workItemSlot12 = localDataTenth + 32;
            if (Memory.readInt64(workItemSlot11) == 0) {
                PlantAnimRig_Boingsetta.processBoingsettaStepTertiary(PlantAnimRig_Boingsetta.staticDescriptorFourth, workItemSlot12, localDataEighth);
                Memory.writeInt64(localDataEighth, 0);
                Memory.writeInt64(localDataEighth, 8, 0);
                Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                Memory.writeInt64(workItemSlot11, localDataEighth);
                workItemEighth = Memory.readInt64(Memory.readInt64(PlantAnimRig_Boingsetta.staticDescriptorFourth));
                workItemTenth = PlantAnimRig_Boingsetta.staticDescriptorFourth;
                if (workItemEighth != 0) {
                    Memory.writeInt64(workItemSeventh, 4000, workItemEighth);
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
            }
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Boingsetta.staticDescriptorFifth, PlantAnimRig_Boingsetta.staticDescriptorFourth, PlantAnimRig_Boingsetta.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantAnimRig_Boingsetta.staticDescriptorTertiary);
            enterBranchStep16 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Boingsetta", 1064);
        }
    }

}
