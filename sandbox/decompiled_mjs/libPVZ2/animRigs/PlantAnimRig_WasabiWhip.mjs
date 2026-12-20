/**
 * PlantAnimRig_WasabiWhip extends PlantIdleAwareAnimRig
 * Hierarchy: PlantAnimRig_WasabiWhip -> PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_WasabiWhip extends PlantIdleAwareAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_WasabiWhip._cachedRtClass) {
            PlantAnimRig_WasabiWhip._cachedRtClass = RtClass.create("PlantAnimRig_WasabiWhip", PlantIdleAwareAnimRig.getStaticClass());
            PlantAnimRig_WasabiWhip.registerReflection();
        }
        return PlantAnimRig_WasabiWhip._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.setupVisualLayers();
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(12);
        localDataNext = allocatedBuffer + 12;
        Memory.writeFloat64(allocatedBuffer, simd_splat_imm(150323855395));
        Memory.writeInt32(allocatedBuffer, 8, 1);
        localData = allocatedBuffer;
        localDataAlt = allocatedBuffer + 12;
        PlantAnimRig_WasabiWhip.processWasabiWhipStep(this.idleSelector, computedMetric);
        result = localData;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    playAttackAnim() {
        let queryResult = super.playAttackAnim();
        if ((queryResult & 1) != 0) {
            if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        return 0;
    }

    static processWasabiWhipStep(zombie) {
        let queryResultNext = 0, computedMetricNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = PlantAnimRig_WasabiWhip.processIdle(zombie, computedMetricNext);
        result = queryResult;
        workItemNext = zombie + 24;
        targetX = zombie.positionX;
        stepGuard: {
            if (Memory.readInt64(workItemNext) != 0) {
                computedMetric = zombie.positionZ;
                workItem = zombie + 32;
                if (computedMetric == targetX) break stepGuard;
                workItemAlt = computedMetric;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 16));
                    }
                    computedMetric = workItemAlt;
                } while (targetX != computedMetric);
                result = Memory.readInt64(zombie);
                Memory.writeInt64(workItem, targetX);
                queryResultNext = Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                result = queryResultNext;
                Memory.writeInt64(zombie, 24, localData);
                Memory.writeInt64(workItem, localDataAlt);
                Memory.writeInt64(zombie, 40, localDataNext);
                return result;
            }
            workItem = zombie + 32;
            Memory.writeInt64(zombie, 24, localData);
            Memory.writeInt64(workItem, localDataAlt);
            Memory.writeInt64(zombie, 40, localDataNext);
            return result;
        }
        result = targetX;
        Memory.writeInt64(workItem, targetX);
        queryResultNext = Memory.release(result);
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = queryResultNext;
        Memory.writeInt64(zombie, 24, localData);
        Memory.writeInt64(workItem, localDataAlt);
        Memory.writeInt64(zombie, 40, localDataNext);
        return result;
    }

    static processIdle(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        shouldJumpStep11 = false;
        shouldJumpStep16 = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            shouldJumpStep10 = false;
            shouldJumpStep15 = false;
            enterBranchStep19 = false;
            while (true) {
                if (enterBranchStep19 || (Memory.readInt64(target, 8) != Memory.readInt64(target))) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        workItemNext = "idle";
                        workItemAlt = "idle%d";
                        workItemSixth = 0;
                        shouldJumpSecond = false;
                        shouldJumpSixth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep14 = false;
                    }
                    do {
                        if (!enterBranchStep20) {
                            localData = 0;
                            localDataNext = 0;
                            localDataAlt = 0;
                            shouldJumpFirst = false;
                            shouldJumpFifth = false;
                            if (workItemSixth != 0) {
                                Engine.executeHelperVariant725(workItemAlt, ((workItemSixth) + 1), localDataAux);
                                if ((localData & 1) != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    localData = 0;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                                break;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                                break;
                            }
                            queryResultAlt = StringUtils.assign(localData, workItemNext, 4);
                            result = queryResultAlt;
                        }
                        enterBranchStep19 = false;
                        localDataAux = 0;
                        localDataExtra = 0;
                        localDataFifth = 0;
                        shouldJumpStep13 = false;
                        if ((localData & 1) == 0) {
                            localDataFifth = localDataAlt;
                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                        } else {
                            if (workItemAux >= -16) break stepGuard;
                            shouldJumpStep12 = false;
                            if (workItemAux < 23) {
                                localDataAux = workItemAux << 1;
                                if (workItemAux != 0) {
                                    shouldJumpStep12 = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataAux = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBuffer;
                                queryResultAux = Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                result = queryResultAux;
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                            break;
                        }
                        localDataSixth = Memory.readInt32((Memory.readInt64(target)) + (workItemSixth << 2));
                        workItem = Memory.readInt64(outResult, 8);
                        shouldJumpEighth = false;
                        if (workItem < (Memory.readInt64(outResult, 16))) {
                            Memory.writeInt64(workItem, 16, localDataFifth);
                            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
                            localDataExtra = 0;
                            localDataFifth = 0;
                            localDataAux = 0;
                            Memory.writeInt32(workItem, 24, localDataSixth);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 32));
                            if ((localData & 1) != 0) {
                                shouldJumpEighth = true;
                            }
                        } else {
                            queryResultExtra = PlantAnimRig_WasabiWhip.processRomanBallistaProjectileStepSecondary(outResult, localDataAux);
                            result = queryResultExtra;
                            if ((localDataAux & 1) != 0) {
                                queryResult = Memory.release(localDataFifth);
                                result = queryResult;
                            }
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataAlt);
                                result = queryResultNext;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        workItemSixth = workItemSixth + 1;
                    } while (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 2) > workItemSixth);
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                shouldJumpStep18 = false;
                if (!shouldJumpStep16) {
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    shouldJumpStep17 = false;
                    if (!shouldJumpStep11) {
                        if (!shouldJumpSeventh) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                        if (!skipSectionFourth) {
                            Memory.writeUint8(localDataAlt, 0);
                        }
                        if (!skipSectionFourth) {
                            localDataNext = 0;
                        }
                        skipSectionFourth = false;
                        queryResultFifth = Engine.executeHelperVariant46(localData, 0);
                        localDataAlt = localDataFifth;
                        Memory.writeBlock128(localData, Memory.readBlock128(localDataAux));
                        result = queryResultFifth;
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
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    static processRomanBallistaProjectileStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemSixth = zombie;
        workItemSeventh = target;
        workItemEighth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemNinth = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemNinth == 0) {
                            result = 0;
                            break stepGuard;
                        }
                        if ((workItemNinth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemNinth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemNinth << 5);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (workItemEighth << 5)) + 16, Memory.readInt64(target, 16));
            Memory.writeBlock128((result + (workItemEighth << 5)), Memory.readBlock128(target));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            Memory.writeInt32((result + (workItemEighth << 5)) + 24, (target.positionX));
            workItem = Memory.readInt64(zombie);
            workItemNext = result + (workItemNinth << 5);
            workItemAlt = (result + (workItemEighth << 5)) + 32;
            workItemAux = result + (workItemEighth << 5);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != workItem) {
                workItemAux = workItemAux - 8;
                workItemExtra = (workItemEighth - 1) - (((workItemFifth - 32) - workItem) >> 5);
                do {
                    Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemFifth - 16));
                    Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemFifth - 32));
                    Memory.writeInt64(workItemFifth - 24, 0);
                    Memory.writeInt64(workItemFifth - 16, 0);
                    Memory.writeInt64(workItemFifth - 32, 0);
                    Memory.writeInt32(workItemAux, (Memory.readInt32(workItemFifth - 8)));
                    workItemAux = workItemAux - 32;
                    workItemFifth = workItemFifth - 32;
                } while (workItem != workItemFifth);
                workItem = Memory.readInt64(zombie, 8);
                workItemAux = result + (workItemExtra << 5);
                workItemSeventh = Memory.readInt64(zombie);
            } else {
                workItemSeventh = workItem;
            }
            Memory.writeInt64(zombie, workItemAux);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, workItemNext);
            if (workItem != workItemSeventh) {
                workItemSixth = workItem;
                do {
                    workItemSixth = workItemSixth - 32;
                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                        queryResultNext = Memory.release(Memory.readInt64(workItem - 16));
                        result = queryResultNext;
                    }
                    workItem = workItemSixth;
                } while (workItemSeventh != workItem);
            }
            if (workItemSeventh != 0) {
                return Memory.release(workItemSeventh);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!PlantIdleAwareAnimRig._cachedRtClass) {
            PlantIdleAwareAnimRig._cachedRtClass = RtClass.create("PlantIdleAwareAnimRig", PlantIdleAwareAnimRig.getStaticClass());
            PlantIdleAwareAnimRig.registerReflection();
        }
        return PlantIdleAwareAnimRig._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantIdleAwareAnimRig", 1136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_WasabiWhip", 1136);
        }
    }

}
