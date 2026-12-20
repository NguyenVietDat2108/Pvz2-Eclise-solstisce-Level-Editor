/**
 * PlantAnimRig_Kernelpult extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Kernelpult -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Kernelpult extends PlantAnimRig {
    constructor() {
        super();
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
    }

    getRtClass() {
        if (!PlantAnimRig_Kernelpult._cachedRtClass) {
            PlantAnimRig_Kernelpult._cachedRtClass = RtClass.create("PlantAnimRig_Kernelpult", PlantAnimRig.getStaticClass());
            PlantAnimRig_Kernelpult.registerReflection();
        }
        return PlantAnimRig_Kernelpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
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
                    if (this.state != 2) {
                        Memory.writeFloat64(this.state, 1e-323);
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
        return 1;
    }

    playPlantFoodOnClip() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood");
        result = queryResult;
        return queryResult;
    }

    playSpecialActivateAnim(target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if (this.state != 2) {
                        Memory.writeFloat64(this.state, 1e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

}
