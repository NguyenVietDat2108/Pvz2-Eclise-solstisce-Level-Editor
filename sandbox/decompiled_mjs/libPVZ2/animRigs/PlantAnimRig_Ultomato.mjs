/**
 * PlantAnimRig_Ultomato extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Ultomato -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Ultomato extends PlantAnimRig {
    constructor() {
        super();
        this.level = 0;
        this.attackHandle = -1;
        this.onAttackStopped = null;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.isStateFlagActiveSecondary = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Ultomato._cachedRtClass) {
            PlantAnimRig_Ultomato._cachedRtClass = RtClass.create("PlantAnimRig_Ultomato", PlantAnimRig.getStaticClass());
            PlantAnimRig_Ultomato.registerReflection();
        }
        return PlantAnimRig_Ultomato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Ultomato.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Ultomato.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onAttackStopped);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Ultomato.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Ultomato.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onAttackStopped);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualUltomatoStep() {
        return this.processUltomatoStep(this.level);
    }

    playPlantClipWithCallback(targetPlant) {
        let workItemFifth = 0, workItemSixth = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = this.level;
        workItemNext = targetPlant;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) != 1) {
                    if ((workItem) != 0) break stepGuard;
                    StringUtils.assign(localDataFifth, "attack1_start", 13);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "attack2_start", 13);
            } else {
                StringUtils.assign(localDataFifth, "attack3_start", 13);
            }
        }
        WeakRef.copyAssign(this.onAttackStopped, targetPlant);
        workItemAlt = this.onAttackStopped;
        if (workItemAlt != targetPlant) {
            workItemFifth = (((Memory.readUint8(targetPlant, 8)) & 1) != 0) ? targetPlant.positionX : ((targetPlant + 8) + 1);
            workItemSixth = (((Memory.readUint8(targetPlant, 8)) & 1) == 0) ? ((Memory.readUint8(targetPlant, 8)) >> 1) : Memory.readInt64(targetPlant, 16);
            StringUtils.assign(this.isStateFlagActive, workItemFifth, workItemSixth);
        }
        Memory.writeBlock128(this.cachedHandleFourth, Memory.readBlock128(targetPlant + 52));
        Memory.writeBlock128(this.cachedHandleTertiary, Memory.readBlock128(targetPlant + 40));
        this.cachedHandleFifth = targetPlant.maxBaseHealth;
        this.isStateFlagActiveSecondary = Memory.readUint8(targetPlant, 80);
        workItemExtra = this.cachedHandleTertiary;
        if (this.state != 14) {
            Memory.writeFloat64(this.state, 7e-323);
        }
        WeakRef.copy(entityWeakRef, workItemAlt);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        stepGuardSecond: {
            if ((this.isStateFlagActive & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(this.isStateFlagActive + 16));
                Memory.writeBlock128(result, Memory.readBlock128(this.isStateFlagActive));
            } else {
                workItemNext = this.cachedHandle;
                if (workItemNext >= -16) break stepGuardSecond;
                workItemAlt = this.cachedHandleSecondary;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAux = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemExtra + 12));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemExtra));
                        queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        this.attackHandle = workItemNext;
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemExtra + 12));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemExtra));
                    queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    this.attackHandle = workItemNext;
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemExtra + 12));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemExtra));
            queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            this.attackHandle = workItemNext;
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    playPreviewIdleAnim() {
        this.processUltomatoStep(2);
        return super.playPreviewIdleAnim();
    }

    playAlmanacIdleAnim() {
        return this.playAttackAnim();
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

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static processUltomatoStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, skipSectionStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, skipSectionStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRef = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataSixth = -1;
        localDataSeventh = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataSeventh, localDataSixth);
        localDataExtra = 0;
        localDataFifth = 0;
        workItemAux = Memory.readInt32(zombie, 1060);
        workItemSeventh = localDataAux + 8;
        computedMetricAux = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        computedMetricExtra = Memory.readFloat32(localDataSeventh);
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        shouldJumpStep27 = false;
        shouldJumpStep33 = false;
        shouldJumpStep39 = false;
        shouldJumpStep56 = false;
        if (workItemAux != 2) {
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            shouldJumpStep55 = false;
            if ((workItemAux) != 1) {
                if ((workItemAux) != 0) {
                    shouldJumpStep55 = true;
                }
                if (!shouldJumpStep55) {
                    localDataTenth = 0;
                    localDataSlot12 = 0;
                    localDataSlot13 = 0;
                    localDataTenth = 14;
                    localDataSlot11 = StringUtils.packAscii("idle1_1");
                    queryResult = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                    computedMetricNext = Memory.readInt64(queryResult);
                    workItemFifth = queryResult;
                    if (computedMetricNext != 0) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep9 = false;
                    shouldJumpStep13 = false;
                    if (!shouldJumpSixth) {
                        allocatedBuffer = Memory.allocate(64);
                        localDataSlot12 = 0;
                        localDataSlot13 = 0;
                        localDataTenth = 0;
                        Memory.writeInt32(allocatedBuffer, 56, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 48, localDataSlot13);
                        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataTenth));
                        Memory.writeInt64(allocatedBuffer, 16, localDataNinth);
                        Memory.writeInt64(workItemFifth, allocatedBuffer);
                        workItemAux = Memory.readInt64(localDataAux);
                        computedMetricNext = allocatedBuffer;
                        if (workItemAux == 0) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            localDataAux = workItemAux;
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep55) {
                shouldJumpStep56 = true;
            }
            if (!shouldJumpStep56) {
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                shouldJumpStep26 = false;
                shouldJumpStep32 = false;
                shouldJumpStep38 = false;
                if (!shouldJumpStep15) {
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    shouldJumpStep25 = false;
                    shouldJumpStep31 = false;
                    shouldJumpStep37 = false;
                    if (!shouldJumpStep11) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep24 = false;
                        shouldJumpStep30 = false;
                        shouldJumpStep36 = false;
                        if (!shouldJumpSeventh) {
                            localDataTenth = 0;
                            localDataSlot12 = 0;
                            localDataSlot13 = 0;
                            localDataTenth = 14;
                            localDataSlot11 = StringUtils.packAscii("idle2_1");
                            queryResultNext = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                            computedMetricNext = Memory.readInt64(queryResultNext);
                            workItemFifth = queryResultNext;
                            if (computedMetricNext != 0) {
                                shouldJumpStep24 = true;
                            }
                            shouldJumpStep29 = false;
                            shouldJumpStep35 = false;
                            if (!shouldJumpStep24) {
                                allocatedBufferNext = Memory.allocate(64);
                                localDataSlot12 = 0;
                                localDataSlot13 = 0;
                                localDataTenth = 0;
                                Memory.writeInt32(allocatedBufferNext, 56, 0);
                                Memory.writeInt64(allocatedBufferNext, 0);
                                Memory.writeInt64(allocatedBufferNext, 8, 0);
                                Memory.writeInt64(allocatedBufferNext, 48, localDataSlot13);
                                Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataTenth));
                                Memory.writeInt64(allocatedBufferNext, 16, localDataNinth);
                                Memory.writeInt64(workItemFifth, allocatedBufferNext);
                                workItemAux = Memory.readInt64(localDataAux);
                                computedMetricNext = allocatedBufferNext;
                                if (workItemAux == 0) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    localDataAux = workItemAux;
                                    shouldJumpStep29 = true;
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                            }
                            if (!shouldJumpStep36) {
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                            }
                        }
                        if (shouldJumpStep36) {
                            shouldJumpStep37 = true;
                        }
                        if (!shouldJumpStep37) {
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep37) {
                        shouldJumpStep38 = true;
                    }
                    if (!shouldJumpStep38) {
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep38) {
                    shouldJumpStep39 = true;
                }
                if (!shouldJumpStep39) {
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                    }
                    if (!shouldJumpStep33) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                    }
                }
            }
        }
        skipSectionStep57 = Boolean(shouldJumpStep56);
        if (!skipSectionStep57) {
            skipSectionStep40 = Boolean(shouldJumpStep39);
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                skipSectionStep34 = Boolean(shouldJumpStep33);
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    skipSectionStep28 = Boolean(shouldJumpStep27);
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        skipSectionStep16 = Boolean(shouldJumpStep15);
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            skipSectionStep12 = Boolean(shouldJumpStep11);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                skipSectionEighth = Boolean(shouldJumpSeventh);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_1");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultAlt = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultAlt);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultAlt;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferAlt = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferAlt, 56, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 8, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferAlt, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferAlt);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferAlt;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(computedMetricNext, 56, 10);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_2");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultAux = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultAux);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultAux;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferAux = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferAux, 56, 0);
                                        Memory.writeInt64(allocatedBufferAux, 0);
                                        Memory.writeInt64(allocatedBufferAux, 8, 0);
                                        Memory.writeInt64(allocatedBufferAux, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferAux, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferAux);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferAux;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(computedMetricNext, 56, 2);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_3");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultExtra = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultExtra);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultExtra;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferExtra = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferExtra, 56, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 8, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferExtra, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferExtra);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferExtra;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemAux = 2;
                                }
                            }
                        }
                    }
                }
            }
        }
        repeatStep64: while (true) {
            if (!skipSectionStep57) {
                if (!skipSectionStep40) {
                    if (!skipSectionStep34) {
                        if (!skipSectionStep28) {
                            if (!skipSectionStep16) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionEighth) {
                                        Memory.writeInt32(computedMetricNext, 56, (workItemAux));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep57 = false;
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataAlt = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = localData + 8;
                                }
                            }
                        }
                    }
                }
            }
            shouldJumpStep52 = false;
            if (!skipSectionStep40) {
                shouldJumpStep51 = false;
                if (!skipSectionStep34) {
                    shouldJumpStep50 = false;
                    if (!skipSectionStep28) {
                        shouldJumpStep49 = false;
                        if (!skipSectionStep16) {
                            shouldJumpStep48 = false;
                            if (!skipSectionStep12) {
                                shouldJumpStep47 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep46 = false;
                                    stepGuard: {
                                        shouldJumpStep45 = false;
                                        if (workItemEighth != workItemSeventh) {
                                            do {
                                                queryResultFifth = PlantAnimRig_Ultomato.processBoingsettaStepSecondary(localData, computedMetricNext, localDataNinth, localDataEighth, (workItemEighth + 32));
                                                workItemFifth = queryResultFifth;
                                                workItemSixth = workItemEighth + 32;
                                                shouldJumpStep42 = false;
                                                shouldJumpStep44 = false;
                                                if (Memory.readInt64(workItemFifth) != 0) {
                                                    workItemAux = Memory.readInt64(workItemEighth, 8);
                                                    if (workItemAux != 0) {
                                                        shouldJumpStep44 = true;
                                                    }
                                                } else {
                                                    PlantAnimRig_Ultomato.processBoingsettaStepTertiary(localData, workItemSixth, localDataTenth);
                                                    Memory.writeInt64(localDataTenth, 0);
                                                    Memory.writeInt64(localDataTenth, 8, 0);
                                                    Memory.writeInt64(localDataTenth, 16, localDataNinth);
                                                    Memory.writeInt64(workItemFifth, localDataTenth);
                                                    workItemAux = Memory.readInt64(localData);
                                                    if (workItemAux != 0) {
                                                        localData = workItemAux;
                                                    }
                                                    Engine.executeHelperVariant5(localDataNext);
                                                    localDataAlt = localDataAlt + 1;
                                                    workItemAux = Memory.readInt64(workItemEighth, 8);
                                                    shouldJumpStep41 = false;
                                                    if (workItemAux != 0) {
                                                        do {
                                                            workItem = workItemAux;
                                                            workItemAux = Memory.readInt64(workItemAux);
                                                            workItemEighth = workItem;
                                                        } while (workItemEighth != 0);
                                                        shouldJumpStep41 = true;
                                                    }
                                                    if (shouldJumpStep41) {
                                                        shouldJumpStep42 = true;
                                                    }
                                                }
                                                if (shouldJumpStep44) {
                                                    shouldJumpStep45 = true;
                                                }
                                                shouldJumpStep54 = false;
                                                if (!shouldJumpStep45) {
                                                    enterBranchStep43 = Boolean(shouldJumpStep42);
                                                    if (!enterBranchStep43) {
                                                        workItemAux = workItemEighth + 16;
                                                        workItemExtra = Memory.readInt64(workItemEighth, 16);
                                                    }
                                                    shouldJumpStep53 = false;
                                                    if (enterBranchStep43 || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemEighth)) {
                                                        if (!enterBranchStep43) {
                                                            do {
                                                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                                                workItemAlt = workItemAux;
                                                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                                                workItemEighth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                            } while (workItemNext);
                                                        }
                                                        if (workItemEighth != workItemSeventh) {
                                                            shouldJumpStep53 = true;
                                                        }
                                                        if (!shouldJumpStep53) {
                                                            break stepGuard;
                                                        }
                                                    }
                                                    if (shouldJumpStep53) {
                                                        shouldJumpStep54 = true;
                                                    }
                                                    if (!shouldJumpStep54) {
                                                        workItemEighth = workItemExtra;
                                                        if (workItemEighth != workItemSeventh) {
                                                            shouldJumpStep54 = true;
                                                        }
                                                    }
                                                }
                                            } while (shouldJumpStep54);
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        shouldJumpStep47 = true;
                                    }
                                }
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                }
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                        }
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                    }
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    PlantAnimRig_Ultomato.processBoingsettaStep(zombie, localData);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Engine.executeHelperVariant2(localData, localDataNext);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultSixth = PlantAnimRig_Ultomato.processPeapodStep(zombie, Memory.readInt32(zombie, 1064));
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    shouldJumpFourth = false;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if ((queryResultSixth & 1) != 0) {
                                        shouldJumpThird = false;
                                        if ((Memory.readInt32(zombie, 1064)) != -1) {
                                            WeakRef.copy(entityWeakRef, (zombie + 1072));
                                            localDataSlot15 = 0;
                                            localDataSlot14 = 0;
                                            result = entityWeakRef + 8;
                                            workItemEighth = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                                            if (((Memory.readUint8(zombie, 1080)) & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
                                                Memory.writeBlock128(entityWeakRef + 52, Memory.readBlock128(zombie + 1124));
                                                Memory.writeBlock128(entityWeakRef + 40, Memory.readBlock128(zombie + 1112));
                                                FunctionPointer.invoke(workItemEighth)(zombie, entityWeakRef);
                                                WeakRef.clear(entityWeakRef);
                                                computedMetricAlt = simd_scvtf(computedMetricExtra);
                                                computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                                                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                                                queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                                                return queryResultSeventh;
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    skipSectionFifth = Boolean(shouldJumpFourth);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        zombie.playAttackAnim();
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        computedMetricAlt = simd_scvtf(computedMetricExtra);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        result = queryResultSeventh;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep40 = false;
            skipSectionStep34 = false;
            if (!skipSectionStep28) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                Engine.executeHelperVariant5(localDataExtra);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep28) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                localDataFifth = localDataFifth + 1;
                            }
                        }
                    }
                }
            }
            skipSectionStep28 = false;
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            Memory.writeInt32(computedMetricNext, 56, 10);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataTenth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot12 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot13 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataTenth = 14;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot11 = StringUtils.packAscii("idle2_2");
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            queryResultEighth = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            computedMetricNext = Memory.readInt64(queryResultEighth);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            workItemFifth = queryResultEighth;
                        }
                    }
                }
            }
            enterBranchStep19 = false;
            shouldJumpStep62 = false;
            while (true) {
                if (enterBranchStep19 || (!skipSectionStep16)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (enterBranchStep20 || (!skipSectionStep12)) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (enterBranchStep21 || (!skipSectionEighth)) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (enterBranchStep22 || (!skipSectionFifth)) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                                if (enterBranchStep23 || (computedMetricNext == 0)) {
                                    if (!enterBranchStep23) {
                                        allocatedBufferFifth = Memory.allocate(64);
                                        computedMetricNext = allocatedBufferFifth;
                                    }
                                    enterBranchStep19 = false;
                                    localDataSlot12 = 0;
                                    localDataSlot13 = 0;
                                    localDataTenth = 0;
                                    Memory.writeInt32(computedMetricNext, 56, 0);
                                    Memory.writeInt64(computedMetricNext, 0);
                                    Memory.writeInt64(computedMetricNext, 8, 0);
                                    Memory.writeInt64(computedMetricNext, 48, localDataSlot13);
                                    Memory.writeBlock128(computedMetricNext + 32, Memory.readBlock128(localDataTenth));
                                    Memory.writeInt64(computedMetricNext, 16, localDataNinth);
                                    Memory.writeInt64(workItemFifth, computedMetricNext);
                                    workItemAux = Memory.readInt64(localDataAux);
                                    if (workItemAux != 0) {
                                        localDataAux = workItemAux;
                                    }
                                    Engine.executeHelperVariant5(localDataExtra);
                                    localDataFifth = localDataFifth + 1;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                workItemAux = 1;
                            }
                        }
                    }
                }
                shouldJumpStep61 = false;
                if (!skipSectionStep16) {
                    shouldJumpStep60 = false;
                    if (!skipSectionStep12) {
                        shouldJumpStep59 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep58 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep58 = true;
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                            }
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                    break;
                }
                skipSectionStep16 = false;
                skipSectionStep12 = false;
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        Engine.executeHelperVariant5(localDataExtra);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        localDataFifth = localDataFifth + 1;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    Memory.writeInt32(computedMetricNext, 56, 10);
                }
                if (!skipSectionFifth) {
                    localDataTenth = 0;
                }
                if (!skipSectionFifth) {
                    localDataSlot12 = 0;
                }
                if (!skipSectionFifth) {
                    localDataSlot13 = 0;
                }
                if (!skipSectionFifth) {
                    localDataTenth = 14;
                }
                if (!skipSectionFifth) {
                    localDataSlot11 = StringUtils.packAscii("idle1_2");
                }
                if (!skipSectionFifth) {
                    queryResultNinth = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                }
                if (!skipSectionFifth) {
                    computedMetricNext = Memory.readInt64(queryResultNinth);
                }
                if (!skipSectionFifth) {
                    workItemFifth = queryResultNinth;
                }
                shouldJumpStep18 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep17 = false;
                    if (computedMetricNext == 0) {
                        allocatedBufferSixth = Memory.allocate(64);
                        computedMetricNext = allocatedBufferSixth;
                        shouldJumpStep17 = true;
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                }
                if (shouldJumpStep18) {
                    enterBranchStep19 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep62) {
                continue repeatStep64;
            }
            if (!skipSectionFifth) {
                workItemAux = 1;
            }
            shouldJumpStep63 = false;
            if (!skipSectionFifth) {
                shouldJumpStep63 = true;
            }
            if (shouldJumpStep63) {
                continue repeatStep64;
            }
            break;
        }
        skipSectionFifth = false;
        computedMetricNext = zombie.propertySheetRef;
        shouldJumpSecond = false;
        if (computedMetricNext < -16) {
            workItemFifth = Memory.readInt64(zombie, 1096);
            shouldJumpFirst = false;
            if (computedMetricNext < 23) {
                localDataSlot14 = computedMetricNext << 1;
                workItemSixth = result + 1;
                if (computedMetricNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBufferSeventh = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
                localDataSlot14 = ((computedMetricNext + 16) & 18446744073709551600) | 1;
                workItemSixth = allocatedBufferSeventh;
                Memory.copy(workItemSixth, workItemFifth, computedMetricNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemSixth + computedMetricNext, 0);
                Memory.writeBlock128(entityWeakRef + 52, Memory.readBlock128(zombie + 1124));
                Memory.writeBlock128(entityWeakRef + 40, Memory.readBlock128(zombie + 1112));
                FunctionPointer.invoke(workItemEighth)(zombie, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                computedMetricAlt = simd_scvtf(computedMetricExtra);
                computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                return queryResultSeventh;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Ultomato", 1160);
        }
    }

}
