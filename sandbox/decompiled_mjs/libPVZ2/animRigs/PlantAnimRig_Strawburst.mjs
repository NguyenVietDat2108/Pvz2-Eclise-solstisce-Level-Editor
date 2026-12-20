/**
 * PlantAnimRig_Strawburst extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Strawburst -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Strawburst extends PlantAnimRig {
    constructor() {
        super();
        this.currentGrowthStage = 0;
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
        if (!PlantAnimRig_Strawburst._cachedRtClass) {
            PlantAnimRig_Strawburst._cachedRtClass = RtClass.create("PlantAnimRig_Strawburst", PlantAnimRig.getStaticClass());
            PlantAnimRig_Strawburst.registerReflection();
        }
        return PlantAnimRig_Strawburst._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Strawburst.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Strawburst.ClassDescriptor + 576;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandleSlot9);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Strawburst.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Strawburst.ClassDescriptor + 576;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandleSlot9);
        }
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant725("stage%d_attack", (this.currentGrowthStage + 1), localDataFifth);
        WeakRef.copy(entityWeakRef, targetPlant);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        workItemAlt = targetPlant;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(targetPlant, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(targetPlant + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if (this.state != 14) {
                        Memory.writeFloat64(this.state, 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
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
        let localData = 0, localDataNext = 0;
        localData = 0;
        localData = 30;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "stage1_cooldown", 0, localDataNext);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playPreviewIdleAnim() {
        this.currentGrowthStage = 2;
        return super.playPreviewIdleAnim();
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

    getIdleClipName() {
        return Engine.executeHelperVariant725("stage%d_idle", (this.currentGrowthStage + 1));
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Strawburst", 1088);
        }
    }

}
