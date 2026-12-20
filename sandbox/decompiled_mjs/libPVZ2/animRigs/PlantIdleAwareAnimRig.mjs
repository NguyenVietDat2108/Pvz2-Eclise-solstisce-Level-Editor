/**
 * PlantIdleAwareAnimRig extends PlantAnimRig
 * Hierarchy: PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantIdleAwareAnimRig extends PlantAnimRig {
    constructor() {
        super();
        this.idleSelector = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantIdleAwareAnimRig._cachedRtClass) {
            PlantIdleAwareAnimRig._cachedRtClass = RtClass.create("PlantIdleAwareAnimRig", PlantAnimRig.getStaticClass());
            PlantIdleAwareAnimRig.registerReflection();
        }
        return PlantIdleAwareAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PlantIdleAwareAnimRig.ClassDescriptor;
        this.secondaryInterface = PlantIdleAwareAnimRig.ClassDescriptor + 576;
        this.idleSelector = IdleAnimationSelector.ClassDescriptor;
        workItemNext = this.idleSelector;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        workItemAlt = this.cachedHandle;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 32;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAlt;
                Memory.release(result);
                GameObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleSecondary = workItemAlt;
            Memory.release(result);
        }
        GameObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        return super.setupVisualLayers();
    }

    playAttackAnim() {
        let workItem = 0;
        let localData = 0;
        PlantIdleAwareAnimRig.processIdleAwareAnimRigStep(this.idleSelector, computedMetric);
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static processIdleAwareAnimRigStep(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0;
        PlantIdleAwareAnimRig.processRomanBallistaProjectileStep((zombie + 16), (zombie + 24), computedMetric);
        workItem = outResult;
        computedMetricNext = zombie;
        computedMetricAlt = zombie + 48;
        if (((computedMetricNext.prevPositionX) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(zombie.velocityZ, 0);
            Memory.writeInt64(zombie, 56, 0);
        }
        let queryResult = Engine.executeHelperVariant46(zombie, 0);
        Memory.writeBlock128(zombie, Memory.readBlock128(localData));
        Memory.writeInt64(zombie, 16, localDataNext);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = queryResult;
        stepGuard: {
            if (((Memory.readUint8(zombie)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(zombie, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(zombie));
            } else {
                computedMetricAlt = zombie.velocityX;
                if (computedMetricAlt >= -16) break stepGuard;
                computedMetricNext = zombie.velocityZ;
                if (computedMetricAlt < 23) {
                    Memory.writeUint8(outResult, (computedMetricAlt << 1));
                    workItem = outResult + 1;
                    if (computedMetricAlt != 0) {
                        queryResultNext = Memory.copy(workItem, computedMetricNext, computedMetricAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItem + computedMetricAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + computedMetricAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, computedMetricAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResultNext = Memory.copy(workItem, computedMetricNext, computedMetricAlt);
                result = queryResultNext;
                Memory.writeUint8(workItem + computedMetricAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processRomanBallistaProjectileStep(target, outResult) {
        let queryResultAlt = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let queryResult = PlantIdleAwareAnimRig.processRomanBallistaProjectileStepTertiary();
        let queryResultNext = Engine.executeHelperVariant702(0, (queryResult - 1));
        result = queryResultNext;
        workItem = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemAux = outResult;
        stepGuard: {
            if ((Memory.readInt64(target, 8) - workItem) != 0) {
                workItemNext = 0;
                targetX = 0;
                workItemAlt = workItemAlt >> 5;
                do {
                    targetX = (workItem.positionX) + (targetX);
                    if ((result) < targetX) break stepGuard;
                    workItem = workItem + 32;
                    workItemNext = workItemNext + 1;
                } while (workItemNext < workItemAlt);
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            return result;
        }
        workItemExtra = Memory.readInt64(workItem, 8);
        if (workItemExtra < -16) {
            workItemFifth = Memory.readInt64(workItem, 16);
            if (workItemExtra < 23) {
                Memory.writeUint8(outResult, (workItemExtra << 1));
                workItemAux = outResult + 1;
                if (workItemExtra != 0) {
                    queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
                    result = queryResultAlt;
                    Memory.writeUint8(workItemAux + workItemExtra, 0);
                    return result;
                }
                Memory.writeUint8(workItemAux + workItemExtra, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemExtra);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemExtra + 16) & 18446744073709551600) | 1));
            workItemAux = allocatedBuffer;
            queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
            result = queryResultAlt;
            Memory.writeUint8(workItemAux + workItemExtra, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processRomanBallistaProjectileStepTertiary(target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        workItemAux = Memory.readInt64(target);
        workItemExtra = Memory.readInt64(target, 8);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemAux != workItemExtra) {
                targetX = 0;
                workItemFifth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItem = Memory.readInt64(workItemAux, 8);
                        if (workItem >= -16) break stepGuard;
                        workItemNext = Memory.readInt64(workItemAux, 16);
                        shouldJumpFirst = false;
                        if (workItem < 23) {
                            localData = workItem << 1;
                            workItemAlt = workItemFifth;
                            if (workItem != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localData = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    targetX = (workItemAux.positionX) + (targetX);
                    workItemAux = workItemAux + 32;
                } while (workItemExtra != workItemAux);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    return targetX;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return 0;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantIdleAwareAnimRig", 1136);
        }
    }

}
