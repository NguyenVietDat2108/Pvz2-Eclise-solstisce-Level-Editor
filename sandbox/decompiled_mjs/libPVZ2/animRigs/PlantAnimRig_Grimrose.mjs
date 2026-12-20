/**
 * PlantAnimRig_Grimrose extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Grimrose -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Grimrose extends PlantAnimRig {
    constructor() {
        super();
        this.layerSet = null;
        this.timesCanBeUsedWhenNotBoosted = null;
        this.timesCanBeUsedWhenBoosted = null;
        this.numTimesUsed = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Grimrose._cachedRtClass) {
            PlantAnimRig_Grimrose._cachedRtClass = RtClass.create("PlantAnimRig_Grimrose", PlantAnimRig.getStaticClass());
            PlantAnimRig_Grimrose.registerReflection();
        }
        return PlantAnimRig_Grimrose._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_Grimrose.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Grimrose.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_Grimrose.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_Grimrose.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Grimrose.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_Grimrose.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.setupVisualLayers();
        this.numTimesUsed = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            stepGuard: {
                shouldJumpSixth = false;
                if (((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorPrimary)) & 1) == 0) {
                    localDataSixth = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorPrimary + 16);
                    Memory.writeBlock128(localDataFifth, Memory.readBlock128(PlantAnimRig_Grimrose.staticDescriptorPrimary));
                } else {
                    workItem = PlantAnimRig_Grimrose.staticDescriptorPrimary;
                    workItemNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorPrimary + 8);
                    if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                    workItemAlt = Memory.readInt64(workItem, 16);
                    shouldJumpFifth = false;
                    if (workItemNext < 23) {
                        localDataFifth = workItemNext << 1;
                        workItemAux = localDataFifth | 1;
                        if (workItemNext != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localDataFifth = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    Engine.executeHelperVariant66(localDataAux, PlantAnimRig_Grimrose.staticDescriptorSecondary);
                    this.processGrimroseStep(localDataFifth, localDataAux);
                    if (workItemNext != 0) {
                        workItem = localDataExtra;
                        if (workItem != workItemNext) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = localDataAux;
                        } else {
                            result = workItemNext;
                        }
                        Memory.release(result);
                    }
                    localDataNext = 0;
                    localDataAlt = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorTertiary)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorTertiary + 16);
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantAnimRig_Grimrose.staticDescriptorTertiary));
                    } else {
                        workItem = PlantAnimRig_Grimrose.staticDescriptorTertiary;
                        workItemNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorTertiary + 8);
                        if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuardSecond;
                        workItemAlt = Memory.readInt64(workItem, 16);
                        shouldJumpFirst = false;
                        if (workItemNext < 23) {
                            localDataNext = workItemNext << 1;
                            workItemAux = localDataNext | 1;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAux = allocatedBufferNext;
                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Engine.executeHelperVariant66(localDataSeventh, PlantAnimRig_Grimrose.staticDescriptorFourth);
                        queryResultAlt = this.processGrimroseStep(localDataNext, localDataSeventh);
                        result = queryResultAlt;
                        if (this != 0) {
                            workItem = localData;
                            if (workItem != this) {
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 24;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemNext;
                                } while (this != workItem);
                                result = localDataSeventh;
                                queryResult = Memory.release(result);
                                result = queryResult;
                                if ((localDataNext & 1) != 0) {
                                    queryResultNext = Memory.release(localDataAlt);
                                    result = queryResultNext;
                                }
                                return result;
                            }
                            result = this;
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        if ((localDataNext & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    playPreviewIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_Grimrose.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_Grimrose.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processGrimroseStepVariant30(computedMetric);
                        queryResult = super.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processGrimroseStepVariant30(computedMetric);
                    queryResult = super.playPreviewIdleAnim();
                    result = queryResult;
                    return (result) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            this.processGrimroseStepVariant30(computedMetric);
            queryResult = super.playPreviewIdleAnim();
            result = queryResult;
            return (result) & 1;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processShadowPeashooterStepSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = ZombieAnimRig.processAnimRigStepTertiary(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(80);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(workItemNext, 64, 0);
                    Memory.writeInt64(workItemNext, 72, 0);
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMurkadamiaPropsStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = zombie;
        if (target != 0) {
            PlantAnimRig_Grimrose.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_Grimrose.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
            workItemNext = target.velocityX;
            if (workItemNext == 0) {
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItem = target.velocityZ;
            if (workItem == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(target, 64, workItemNext);
                Memory.release(result);
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            result = target.velocityX;
            Memory.writeInt64(target, 64, workItemNext);
            Memory.release(result);
            if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
        if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
        }
        return Memory.release(target);
    }

    static processShadowPeashooterStepEighth(zombie, context) {
        let result = 0;
        let queryResult = PlantAnimRig_Grimrose.processShadowPeashooterStepSecondary(zombie + 16);
        result = queryResult;
        if (result != context) {
            return Engine.executeHelperVariant85(result, Memory.readInt64(context), Memory.readInt64(context, 8));
        }
        return result;
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processGrimroseStepVariant30(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                localDataNext = Memory.readInt64(target, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(target));
            } else {
                workItem = Memory.readInt64(target, 8);
                if (workItem >= -16) break stepGuard;
                workItemNext = Memory.readInt64(target, 16);
                if (workItem < 23) {
                    localData = workItem << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItem != 0) {
                        Memory.copy(workItemAlt, workItemNext, workItem);
                        Memory.writeUint8(workItemAlt + workItem, 0);
                        PlantAnimRig_Grimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        queryResult = PlantAnimRig_Grimrose.processGrimroseStepVariant31(zombie, target);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    PlantAnimRig_Grimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    queryResult = PlantAnimRig_Grimrose.processGrimroseStepVariant31(zombie, target);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                localData = ((workItem + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItemNext, workItem);
                Memory.writeUint8(workItemAlt + workItem, 0);
            }
            PlantAnimRig_Grimrose.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            queryResult = PlantAnimRig_Grimrose.processGrimroseStepVariant31(zombie, target);
            return queryResult;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Grimrose", 1144);
        }
    }

    processGrimroseStep(target, context) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        localDataNext = 0;
        workItem = target;
        workItemAlt = this;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataAlt = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(workItem, 8);
                if (workItemAux >= -16) break stepGuard;
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemFifth = localDataNext | 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Engine.executeHelperVariant66(localDataAux, context);
                queryResultAlt = PlantAnimRig_Grimrose.processShadowPeashooterStepEighth(this.layerSet, localDataNext, localDataAux);
                result = queryResultAlt;
                if (context != 0) {
                    workItemNext = localData;
                    if (workItemNext != context) {
                        workItemAlt = workItemNext;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemAlt;
                        } while (context != workItemNext);
                        result = localDataAux;
                        queryResult = Memory.release(result);
                        result = queryResult;
                        if ((localDataNext & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    result = context;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                if ((localDataNext & 1) != 0) {
                    queryResultNext = Memory.release(localDataAlt);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processGrimroseStepVariant31(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemSeventh = (((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorPrimary)) >> 1) : Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorPrimary + 8);
        result = zombie;
        workItemNext = PlantAnimRig_Grimrose.staticDescriptorPrimary;
        workItemAlt = Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorPrimary);
        workItemAux = workItemSixth;
        workItemExtra = Memory.readUint8(target);
        workItemFifth = (Memory.readUint8(target)) >> 1;
        stepGuard: {
            if (workItemAux == workItemSeventh) {
                result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
                if (((workItemExtra) & 1) == 0) {
                    if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                    workItemNext = target + 1;
                    workItemAlt = -workItemFifth;
                    do {
                        if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt != 0);
                    return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                }
                if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
                queryResult = Memory.compare(result, workItem, workItemAux);
                result = queryResult;
                if (result == 0) return PlantAnimRig_Grimrose.getCachedStringList(zombie);
            }
        }
        let workItemEighth = (((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorSecondary)) >> 1) : Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8);
        workItemNext = PlantAnimRig_Grimrose.staticDescriptorSecondary;
        workItemAlt = Memory.readUint8(PlantAnimRig_Grimrose.staticDescriptorSecondary);
        if (workItemAux == workItemEighth) {
            result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            if (((workItemExtra) & 1) == 0) {
                if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
                workItemNext = target + 1;
                workItemAlt = -workItemFifth;
                do {
                    if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) {
                        return result;
                    }
                    workItem = workItem + 1;
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 1;
                } while (workItemAlt != 0);
                return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
            }
            if (workItemAux == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
            queryResultNext = Memory.compare(result, workItem, workItemAux);
            result = queryResultNext;
            if (result == 0) return PlantAnimRig_Grimrose.getCachedStringListSecondary(zombie);
        }
        return result;
    }

    static getCachedStringList(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        enterBranchEighth = false;
        enterBranchStep9 = false;
        enterBranchStep10 = false;
        shouldJumpStep16 = false;
        while (true) {
            shouldJumpStep15 = false;
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                shouldJumpStep14 = false;
                while (enterBranchStep11 || (enterBranchStep9 || true)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    shouldJumpStep13 = false;
                    if (!enterBranchStep12) {
                        if (enterBranchStep9) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    if (enterBranchStep12 || (enterBranchEighth || (((Memory.atomicLoad(PlantAnimRig_Grimrose.staticDescriptorPrimary)) & 1) != 0))) {
                        enterBranchStep10 = false;
                        enterBranchStep9 = false;
                        enterBranchEighth = false;
                        computedMetric = ((Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8) - Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary)) >> 3) * 12297829382473034411;
                        computedMetricExtra = simd_scvtf(Memory.readFloat32(zombie, 1132));
                        computedMetricFifth = simd_scvtf(Memory.readFloat32(zombie, 1136));
                        workItem = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary);
                        workItemNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8);
                        computedMetricNext = PlantAnimRig_Grimrose.staticDescriptorSecondary;
                        computedMetricAlt = Math.ceil((computedMetricExtra / computedMetric) * computedMetricFifth);
                        if (computedMetricAlt != 0) {
                            if (workItemNext != workItem) {
                                workItemAlt = 0;
                                workItemAux = 0;
                                workItemExtra = 12297829382473034411;
                                do {
                                    queryResultNext = PopAnimRig.setLayerVisible(zombie, (workItem + workItemAlt), 0);
                                    result = queryResultNext;
                                    workItemAux = workItemAux + 1;
                                    shouldJumpFourth = false;
                                    if (workItemAux < computedMetricAlt) {
                                        workItem = Memory.readInt64(computedMetricNext);
                                        workItemAlt = workItemAlt + 24;
                                        if (workItemAux < (((Memory.readInt64(computedMetricNext, 8) - workItem) >> 3) * workItemExtra)) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                } while (shouldJumpFourth);
                            }
                            if (computedMetricAlt != 0) {
                                workItemAlt = 0;
                                workItemAux = PlantAnimRig_Grimrose.staticDescriptorTertiary;
                                workItemExtra = 12297829382473034411;
                                workItemFifth = 24;
                                do {
                                    workItem = Memory.readInt64(workItemAux);
                                    shouldJumpThird = false;
                                    if (workItemAlt < (((Memory.readInt64(workItemAux, 8) - workItem) >> 3) * workItemExtra)) {
                                        computedMetricNext = Memory.readInt64(workItem + (workItemAlt * workItemFifth));
                                        computedMetricAux = Memory.readInt64((workItem + (workItemAlt * workItemFifth)) + 8);
                                        if (computedMetricNext != computedMetricAux) {
                                            do {
                                                queryResultAlt = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
                                                result = queryResultAlt;
                                                computedMetricNext = computedMetricNext + 24;
                                            } while (computedMetricAux != computedMetricNext);
                                        }
                                        workItemAlt = workItemAlt + 1;
                                        if (workItemAlt < computedMetricAlt) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                } while (shouldJumpThird);
                            }
                        }
                        return result;
                    }
                    queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                    result = queryResultAux;
                    if (result == 0) {
                        enterBranchEighth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                    break;
                }
                localData = 0;
                localData = 42;
                localDataNext = 0;
                localDataAlt = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                allocatedBufferNext = Memory.allocate(32);
                Memory.writeUint8(allocatedBufferNext, 23, 0);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary, 0);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8, 0);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 16, 0);
                allocatedBufferAlt = Memory.allocate(72);
                localDataSixth = allocatedBufferAlt;
                Memory.writeBlock128(allocatedBufferAlt, Memory.readBlock128("grim_stymen_dark_left"));
                Memory.writeInt64(allocatedBufferAlt, 56, 0);
                Memory.writeInt64(allocatedBufferAlt, 64, 0);
                Memory.writeInt64(allocatedBufferAlt, 16, localDataNext);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8, (allocatedBufferAlt + 48));
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 16, (allocatedBufferAlt + 72));
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary, allocatedBufferAlt);
                Memory.writeBlock128(allocatedBufferAlt + 24, Memory.readBlock128("grim_stymen2_dark"));
                Memory.writeInt64(allocatedBufferAlt, 40, localDataAux);
                Memory.writeInt64(allocatedBufferAlt, 48, 0);
                result = allocatedBufferAlt + 48;
                workItem = allocatedBufferAlt + 72;
                computedMetricNext = "grim_stymen_dark_middle";
                workItemAux = PlantAnimRig_Grimrose.staticDescriptorSecondary;
                shouldJumpFifth = false;
                if ((localDataExtra & 1) == 0) {
                    Memory.writeInt64(workItemAux, 8, workItem);
                    Memory.writeInt64(result, 16, Memory.readInt64(("grim_stymen_dark_left" + 48) + 16));
                    Memory.writeBlock128(result, Memory.readBlock128("grim_stymen_dark_left" + 48));
                    NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Grimrose.staticDescriptorFourth, PlantAnimRig_Grimrose.staticDescriptorSecondary, PlantAnimRig_Grimrose.staticDescriptorFifth);
                    queryResult = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                    result = queryResult;
                    shouldJumpFifth = true;
                }
                if (shouldJumpFifth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
                break;
            }
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            if ((ThreadRuntime.getThreadLocalStorage()) <= -17) {
                shouldJumpFirst = false;
                if ((ThreadRuntime.getThreadLocalStorage()) < 23) {
                    Memory.writeUint8(localDataSixth, 48, (ThreadRuntime.getThreadLocalStorage() << 1));
                    computedMetricAlt = localDataSixth + 49;
                    if (ThreadRuntime.getThreadLocalStorage() != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((ThreadRuntime.getThreadLocalStorage() + 16) & 18446744073709551600);
                    Memory.writeInt64(localDataSixth, 56, ThreadRuntime.getThreadLocalStorage());
                    Memory.writeInt64(localDataSixth, 64, allocatedBuffer);
                    Memory.writeInt64(localDataSixth, 48, (((ThreadRuntime.getThreadLocalStorage() + 16) & 18446744073709551600) | 1));
                    computedMetricAlt = allocatedBuffer;
                    Memory.copy(computedMetricAlt, computedMetricNext, ThreadRuntime.getThreadLocalStorage());
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                shouldJumpSixth = false;
                if (!shouldJumpSecond) {
                    Memory.writeUint8(computedMetricAlt + ThreadRuntime.getThreadLocalStorage(), 0);
                    Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 24));
                    NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Grimrose.staticDescriptorFourth, PlantAnimRig_Grimrose.staticDescriptorSecondary, PlantAnimRig_Grimrose.staticDescriptorFifth);
                    queryResult = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                    result = queryResult;
                    shouldJumpSixth = true;
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError();
    }

    static getCachedStringListSecondary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false;
        let computedMetric = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        enterBranchStep13 = false;
        enterBranchStep14 = false;
        enterBranchStep15 = false;
        shouldJumpStep21 = false;
        while (true) {
            shouldJumpStep20 = false;
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                shouldJumpStep19 = false;
                while (enterBranchStep16 || (enterBranchStep14 || true)) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    shouldJumpStep18 = false;
                    if (!enterBranchStep17) {
                        if (enterBranchStep14) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                        break;
                    }
                    if (enterBranchStep17 || (enterBranchStep13 || (((Memory.atomicLoad(PlantAnimRig_Grimrose.staticDescriptorPrimary)) & 1) != 0))) {
                        enterBranchStep15 = false;
                        enterBranchStep14 = false;
                        enterBranchStep13 = false;
                        computedMetric = ((Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8) - Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary)) >> 3) * 12297829382473034411;
                        computedMetricExtra = simd_scvtf(Memory.readFloat32(zombie, 1128));
                        computedMetricFifth = simd_scvtf(Memory.readFloat32(zombie, 1136));
                        workItem = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary);
                        workItemNext = Memory.readInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8);
                        computedMetricNext = PlantAnimRig_Grimrose.staticDescriptorSecondary;
                        computedMetricAlt = (Math.ceil((computedMetricExtra / computedMetric) * computedMetricFifth)) + 2;
                        if (computedMetricAlt != 0) {
                            if (workItemNext != workItem) {
                                workItemAlt = 0;
                                workItemAux = 0;
                                workItemExtra = 12297829382473034411;
                                do {
                                    queryResultNext = PopAnimRig.setLayerVisible(zombie, (workItem + workItemAlt), 0);
                                    result = queryResultNext;
                                    workItemAux = workItemAux + 1;
                                    shouldJumpEighth = false;
                                    if (workItemAux < computedMetricAlt) {
                                        workItem = Memory.readInt64(computedMetricNext);
                                        workItemAlt = workItemAlt + 24;
                                        if (workItemAux < (((Memory.readInt64(computedMetricNext, 8) - workItem) >> 3) * workItemExtra)) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                } while (shouldJumpEighth);
                            }
                            if (computedMetricAlt != 0) {
                                workItemAlt = 0;
                                workItemAux = PlantAnimRig_Grimrose.staticDescriptorTertiary;
                                workItemExtra = 12297829382473034411;
                                workItemFifth = 24;
                                do {
                                    workItem = Memory.readInt64(workItemAux);
                                    shouldJumpSeventh = false;
                                    if (workItemAlt < (((Memory.readInt64(workItemAux, 8) - workItem) >> 3) * workItemExtra)) {
                                        computedMetricNext = Memory.readInt64(workItem + (workItemAlt * workItemFifth));
                                        computedMetricAux = Memory.readInt64((workItem + (workItemAlt * workItemFifth)) + 8);
                                        if (computedMetricNext != computedMetricAux) {
                                            do {
                                                queryResultAlt = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
                                                result = queryResultAlt;
                                                computedMetricNext = computedMetricNext + 24;
                                            } while (computedMetricAux != computedMetricNext);
                                        }
                                        workItemAlt = workItemAlt + 1;
                                        if (workItemAlt < computedMetricAlt) {
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                } while (shouldJumpSeventh);
                            }
                        }
                        return result;
                    }
                    queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                    result = queryResultAux;
                    if (result == 0) {
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                localData = 0;
                localData = 32;
                localDataNext = 0;
                localDataAlt = 0;
                localDataAlt = 36;
                localDataExtra = 0;
                localDataExtra = 36;
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary, 0);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8, 0);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 16, 0);
                allocatedBufferNext = Memory.allocate(72);
                localDataFifth = allocatedBufferNext;
                Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128("grim_stymen_left"));
                Memory.writeInt64(allocatedBufferNext, 56, 0);
                Memory.writeInt64(allocatedBufferNext, 64, 0);
                Memory.writeInt64(allocatedBufferNext, 16, localDataNext);
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 8, (allocatedBufferNext + 48));
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary + 16, (allocatedBufferNext + 72));
                Memory.writeInt64(PlantAnimRig_Grimrose.staticDescriptorSecondary, allocatedBufferNext);
                Memory.writeBlock128(allocatedBufferNext + 24, Memory.readBlock128(localDataAlt));
                Memory.writeInt64(allocatedBufferNext, 40, localDataAux);
                Memory.writeInt64(allocatedBufferNext, 48, 0);
                result = allocatedBufferNext + 48;
                workItem = allocatedBufferNext + 72;
                workItemAux = PlantAnimRig_Grimrose.staticDescriptorSecondary;
                shouldJumpFirst = false;
                shouldJumpStep10 = false;
                if ((localDataExtra & 1) == 0) {
                    Memory.writeInt64(workItemAux, 8, workItem);
                    Memory.writeInt64(result, 16, Memory.readInt64(("grim_stymen_left" + 48) + 16));
                    Memory.writeBlock128(result, Memory.readBlock128("grim_stymen_left" + 48));
                    if ((localDataAlt & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Grimrose.staticDescriptorFourth, PlantAnimRig_Grimrose.staticDescriptorSecondary, PlantAnimRig_Grimrose.staticDescriptorFifth);
                        queryResult = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                        result = queryResult;
                        shouldJumpStep9 = true;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
                break;
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (enterBranchSecond || (computedMetricNext <= -17)) {
                enterBranchThird = Boolean(enterBranchSecond);
                shouldJumpFifth = false;
                if (!enterBranchThird) {
                    shouldJumpFourth = false;
                    if (computedMetricNext < 23) {
                        Memory.writeUint8(localDataFifth, 48, (computedMetricNext << 1));
                        computedMetricAlt = localDataFifth + 49;
                        if (computedMetricNext != 0) {
                            shouldJumpFourth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
                        Memory.writeInt64(localDataFifth, 56, computedMetricNext);
                        Memory.writeInt64(localDataFifth, 64, allocatedBuffer);
                        Memory.writeInt64(localDataFifth, 48, (((computedMetricNext + 16) & 18446744073709551600) | 1));
                        computedMetricAlt = allocatedBuffer;
                        Memory.copy(computedMetricAlt, ThreadRuntime.getThreadLocalStorage(), computedMetricNext);
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep11 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchThird) {
                        Memory.writeUint8(computedMetricAlt + computedMetricNext, 0);
                    }
                    if (!enterBranchThird) {
                        Memory.writeInt64(workItemAux, 8, (Memory.readInt64(workItemAux, 8) + 24));
                    }
                    if (enterBranchThird || ((localDataAlt & 1) != 0)) {
                        Memory.release(localDataAux);
                    }
                    NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Grimrose.staticDescriptorFourth, PlantAnimRig_Grimrose.staticDescriptorSecondary, PlantAnimRig_Grimrose.staticDescriptorFifth);
                    queryResult = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Grimrose.staticDescriptorPrimary);
                    result = queryResult;
                    shouldJumpStep11 = true;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            }
            if (shouldJumpStep12) {
                enterBranchStep15 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError();
    }

}
