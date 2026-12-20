/**
 * PlantAnimRig_Murkadamia extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_Murkadamia -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Murkadamia extends PlantAnimRig_Shielded {
    constructor() {
        super();
        this.attacking = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActive = false;
        this.cachedHandleFifth = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Murkadamia._cachedRtClass) {
            PlantAnimRig_Murkadamia._cachedRtClass = RtClass.create("PlantAnimRig_Murkadamia", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Murkadamia.registerReflection();
        }
        return PlantAnimRig_Murkadamia._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Murkadamia.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Murkadamia.ClassDescriptor + 592;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Murkadamia.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Murkadamia.ClassDescriptor + 592;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        this.playSpecialDeactivateAnim(-1, 0);
        return this.playSpecialDeactivateAnim(-1, 1);
    }

    playPlantFoodOutroAnim() {
        return this.playAttackAnim();
    }

    playPreviewIdleAnim() {
        let queryResultSixth = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        workItemFifth = this;
        typeDirectory = Memory.readInt64(PlantAnimRig_Murkadamia.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant28((typeDirectory + 8), "murkadamia");
        workItemSixth = queryResultAlt;
        if ((typeDirectory + 16) != workItemSixth) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemSixth + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            queryResult = Engine.executeHelperVariant402(typeDirectory);
            typeDirectory = queryResult;
            if (typeDirectory != 0) {
                workItemAux = rt_dynamic_cast<MurkadamiaProps>typeDirectory;
            } else {
                workItemAux = 0;
            }
            computedMetric = "MurkUnboostedLayers";
            this.processMurkadamiaStep((workItemAux + 528), computedMetric);
        }
        localDataFifth = 0;
        localDataSixth = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        let queryResultAux = Engine.executeHelperVariant7(localDataExtra, localDataEighth, localDataNinth);
        typeDirectory = Memory.readInt64(queryResultAux);
        workItemSixth = queryResultAux;
        workItemEighth = localDataExtra + 8;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(64);
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataNinth = 0;
            Memory.writeInt32(allocatedBuffer, 56, 0);
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 48, localDataSlot11);
            Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataNinth));
            Memory.writeInt64(allocatedBuffer, 16, localDataEighth);
            Memory.writeInt64(workItemSixth, allocatedBuffer);
            workItemAux = Memory.readInt64(localDataExtra);
            typeDirectory = allocatedBuffer;
            if (workItemAux != 0) {
                localDataExtra = workItemAux;
            }
            Engine.executeHelperVariant5(localDataFifth);
            localDataSixth = localDataSixth + 1;
        }
        Memory.writeInt32(typeDirectory, 56, 10);
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        let queryResultExtra = Engine.executeHelperVariant7(localDataExtra, localDataEighth, localDataNinth);
        typeDirectory = Memory.readInt64(queryResultExtra);
        workItemSixth = queryResultExtra;
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(64);
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataNinth = 0;
            Memory.writeInt32(allocatedBufferNext, 56, 0);
            Memory.writeInt64(allocatedBufferNext, 0);
            Memory.writeInt64(allocatedBufferNext, 8, 0);
            Memory.writeInt64(allocatedBufferNext, 48, localDataSlot11);
            Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataNinth));
            Memory.writeInt64(allocatedBufferNext, 16, localDataEighth);
            Memory.writeInt64(workItemSixth, allocatedBufferNext);
            workItemAux = Memory.readInt64(localDataExtra);
            typeDirectory = allocatedBufferNext;
            if (workItemAux != 0) {
                localDataExtra = workItemAux;
            }
            Engine.executeHelperVariant5(localDataFifth);
            localDataSixth = localDataSixth + 1;
        }
        Memory.writeInt32(typeDirectory, 56, 1);
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        Memory.writeBlock128(localDataNinth, Memory.readBlock128(localData));
        let queryResultFifth = Engine.executeHelperVariant7(localDataExtra, localDataEighth, localDataNinth);
        typeDirectory = Memory.readInt64(queryResultFifth);
        workItemSixth = queryResultFifth;
        if (typeDirectory == 0) {
            allocatedBufferAlt = Memory.allocate(64);
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataNinth = 0;
            Memory.writeInt32(allocatedBufferAlt, 56, 0);
            Memory.writeInt64(allocatedBufferAlt, 0);
            Memory.writeInt64(allocatedBufferAlt, 8, 0);
            Memory.writeInt64(allocatedBufferAlt, 48, localDataSlot11);
            Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataNinth));
            Memory.writeInt64(allocatedBufferAlt, 16, localDataEighth);
            Memory.writeInt64(workItemSixth, allocatedBufferAlt);
            workItemAux = Memory.readInt64(localDataExtra);
            typeDirectory = allocatedBufferAlt;
            if (workItemAux != 0) {
                localDataExtra = workItemAux;
            }
            Engine.executeHelperVariant5(localDataFifth);
            localDataSixth = localDataSixth + 1;
        }
        Memory.writeInt32(typeDirectory, 56, 1);
        localDataAlt = 0;
        localDataAux = 0;
        typeDirectory = localDataNext + 8;
        shouldJumpFifth = false;
        if (workItemNinth != workItemEighth) {
            do {
                queryResultSixth = PlantAnimRig_Murkadamia.processBoingsettaStepSecondary(localDataNext, typeDirectory, localDataEighth, localDataSeventh, (workItemNinth + 32));
                workItemSixth = queryResultSixth;
                workItemSeventh = workItemNinth + 32;
                shouldJumpSecond = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(workItemSixth) != 0) {
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    if (workItemAux != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    PlantAnimRig_Murkadamia.processBoingsettaStepTertiary(localDataNext, workItemSeventh, localDataNinth);
                    Memory.writeInt64(localDataNinth, 0);
                    Memory.writeInt64(localDataNinth, 8, 0);
                    Memory.writeInt64(localDataNinth, 16, localDataEighth);
                    Memory.writeInt64(workItemSixth, localDataNinth);
                    workItemAux = Memory.readInt64(localDataNext);
                    if (workItemAux != 0) {
                        localDataNext = workItemAux;
                    }
                    Engine.executeHelperVariant5(localDataAlt);
                    localDataAux = localDataAux + 1;
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemNinth = workItem;
                        } while (workItemNinth != 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        workItemAux = workItemNinth + 16;
                        workItemExtra = Memory.readInt64(workItemNinth, 16);
                    }
                    shouldJumpSixth = false;
                    if (enterBranchThird || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemNinth)) {
                        if (!enterBranchThird) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemNinth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            this.processBoingsettaStep(localDataNext);
                            Engine.executeHelperVariant2(localDataNext, localDataAlt);
                            queryResultNext = this.playAttackAnim();
                            Engine.executeHelperVariant2(localDataExtra, localDataFifth);
                            WeakRef.clear(entityWeakRef);
                            workItemFifth = queryResultNext;
                            return (workItemFifth) & 1;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemNinth = workItemExtra;
                        if (workItemNinth != workItemEighth) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
            } while (shouldJumpSeventh);
        }
        this.processBoingsettaStep(localDataNext);
        Engine.executeHelperVariant2(localDataNext, localDataAlt);
        queryResultNext = this.playAttackAnim();
        Engine.executeHelperVariant2(localDataExtra, localDataFifth);
        WeakRef.clear(entityWeakRef);
        workItemFifth = queryResultNext;
        return (workItemFifth) & 1;
    }

    playPlantFoodOnClip() {
        let queryResultNext = 0, computedMetricNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        this.getPlantFoodIntroClipName(computedMetricNext);
        let queryResult = Engine.executeHelperVariant298(this, computedMetricNext);
        result = queryResult;
        computedMetric = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return computedMetric;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "nutdamage1_murknone_idle";
    }

    getPlantFoodIntroClipName(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = this;
        workItem = outResult;
        stepGuard: {
            if ((result.isStateFlagActive & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 1112) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 1112));
            } else {
                workItemNext = Memory.readInt64(result, 1120);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 1128);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    playSpecialActivateAnim(target) {
        if (target != 0) {
            return 3;
        }
        PlantAnimRig_Murkadamia.getCachedStringList();
        return ((Memory.readInt64(PlantAnimRig_Murkadamia.staticDescriptorPrimary + 8) - Memory.readInt64(PlantAnimRig_Murkadamia.staticDescriptorPrimary)) >> 3) * 2863311531;
    }

    playSpecialDeactivateAnim(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = this;
        workItem = target;
        if (context != 0) {
            if (this.cachedHandleTertiary == 0) {
                if (this.cachedHandleSecondary == 0) {
                    return result;
                }
            }
            return FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, (workItem), this.cachedHandleFourth);
        }
        let queryResult = this.playSpecialActivateAnim(0);
        result = queryResult;
        if (result >= 1) {
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = result;
            do {
                PlantAnimRig_Murkadamia.getCachedStringList();
                queryResultNext = PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemExtra, 3792) + workItemNext), (workItemAlt == 0));
                result = queryResultNext;
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt - 1;
                workItemAux = workItemAux - 1;
            } while (workItemAux != 0);
        }
        return result;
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

    static processMurkadamiaStep(zombie, target, context) {
        let computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResult = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemSlot11 = target + 8;
        workItemSlot15 = Memory.readInt64(target);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (workItemSlot11 != workItemSlot15)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (!enterBranchStep10) {
                    workItemSlot14 = context + 1;
                }
                do {
                    if (!enterBranchStep10) {
                        workItem = (((workItemSlot15.positionZ) & 1) == 0) ? ((workItemSlot15.positionZ) >> 1) : Memory.readInt64((workItemSlot15 + 32) + 8);
                    }
                    if (!enterBranchStep10) {
                        workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    }
                    if (!enterBranchStep10) {
                        workItemSixth = workItem;
                    }
                    if (!enterBranchStep10) {
                        workItemSeventh = workItemSlot15 + 32;
                    }
                    if (!enterBranchStep10) {
                        workItemEighth = workItemSlot15.positionZ;
                    }
                    if (!enterBranchStep10) {
                        workItemNinth = (workItemSlot15.positionZ) >> 1;
                    }
                    if (!enterBranchStep10) {
                        workItemTenth = Memory.readUint8(context);
                    }
                    if (!enterBranchStep10) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchStep10) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchStep10) {
                        if (workItemSixth == workItemNext) {
                            result = (((workItemEighth) & 1) != 0) ? workItemSlot15.prevPositionX : (workItemSeventh + 1);
                            workItemFifth = (((workItemTenth) & 1) == 0) ? workItemSlot14 : Memory.readInt64(context, 16);
                            if (((workItemEighth) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemSixth == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    workItemSeventh = workItemSeventh + 1;
                                    workItemEighth = -workItemNinth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep12 = false;
                                        if ((Memory.readUint8(workItemSeventh)) == (Memory.readUint8(workItemFifth))) {
                                            workItemFifth = workItemFifth + 1;
                                            workItemSeventh = workItemSeventh + 1;
                                            workItemEighth = workItemEighth + 1;
                                            if (workItemEighth != 0) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep12);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep10) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep15 = false;
                    if (enterBranchStep10 || (!shouldJumpSixth)) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep14 = false;
                        if (enterBranchStep11 || (!shouldJumpThird)) {
                            if (!enterBranchStep11) {
                                workItemSlot12 = 0;
                            }
                            enterBranchStep9 = false;
                            workItemSlot13 = workItemSlot15.velocityX;
                            workItemSlot16 = workItemSlot15.velocityZ;
                            if (workItemSlot13 != workItemSlot16) {
                                do {
                                    computedMetric = Engine.executeHelperVariant790(Memory.readInt64((zombie.positionZ) + 96), workItemSlot13, (workItemSlot12));
                                    result = computedMetric;
                                    workItemSlot13 = workItemSlot13 + 24;
                                } while (workItemSlot16 != workItemSlot13);
                            }
                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                            shouldJumpSeventh = false;
                            if (workItemSeventh != 0) {
                                do {
                                    workItemAlt = workItemSeventh;
                                    workItemSeventh = Memory.readInt64(workItemSeventh);
                                    workItemSlot15 = workItemAlt;
                                } while (workItemSlot15 != 0);
                                shouldJumpSeventh = true;
                            }
                            enterBranchEighth = Boolean(shouldJumpSeventh);
                            if (!enterBranchEighth) {
                                workItemSeventh = workItemSlot15 + 16;
                                workItemEighth = Memory.readInt64(workItemSlot15, 16);
                            }
                            shouldJumpStep13 = false;
                            if (enterBranchEighth || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot15)) {
                                if (!enterBranchEighth) {
                                    do {
                                        workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                        workItemExtra = workItemSeventh;
                                        workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                        workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                                    } while (workItemAux);
                                }
                                if (target != workItemSlot15) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    return result;
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                workItemSlot15 = workItemEighth;
                                if (target != workItemSlot15) {
                                    shouldJumpStep14 = true;
                                }
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemSixth != 0)) {
                queryResult = Memory.compare();
                result = queryResult;
                workItemSlot12 = queryResult == 0;
            } else {
                workItemSlot12 = 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MurkadamiaProps", 552);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Murkadamia", 1168);
        }
    }

    static getCachedStringList() {
        let queryResult = 0;
        if (((Memory.atomicLoad(PlantAnimRig_Murkadamia.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Murkadamia.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
                if (queryResult == 0) return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorFourth, (PlantAnimRig_Murkadamia.staticDescriptorFourth + 72));
                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Murkadamia.staticDescriptorFifth, PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
                return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
            }
            return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Murkadamia.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Murkadamia.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
            if (queryResult == 0) return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorFourth, (PlantAnimRig_Murkadamia.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Murkadamia.staticDescriptorFifth, PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
            return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
            }
            return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
        }
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth, 28);
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth + 24, 28);
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth + 48, 28);
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 7, Memory.readInt64("armor_damage_1" + 6));
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 1, Memory.readInt64("armor_damage_1"));
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 25, Memory.readInt64("armor_damage_2"));
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 16, 0);
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth + 15, 0);
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 40, 0);
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth + 39, 0);
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 64, 0);
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 31, Memory.readInt64("armor_damage_2" + 6));
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 49, Memory.readInt64("armor_damage_3"));
        Memory.writeInt64(PlantAnimRig_Murkadamia.staticDescriptorFourth + 55, Memory.readInt64("armor_damage_3" + 6));
        Memory.writeUint8(PlantAnimRig_Murkadamia.staticDescriptorFourth + 63, 0);
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Murkadamia.staticDescriptorEntry7, 0, PlantAnimRig_Murkadamia.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Murkadamia.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PlantAnimRig_Murkadamia.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
        if (queryResult == 0) return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorFourth, (PlantAnimRig_Murkadamia.staticDescriptorFourth + 72));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Murkadamia.staticDescriptorFifth, PlantAnimRig_Murkadamia.staticDescriptorTertiary, PlantAnimRig_Murkadamia.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Murkadamia.staticDescriptorSecondary);
        return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
        }
        return PlantAnimRig_Murkadamia.staticDescriptorTertiary;
    }

    static getStaticClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
