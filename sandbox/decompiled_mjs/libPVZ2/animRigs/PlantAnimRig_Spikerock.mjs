/**
 * PlantAnimRig_Spikerock extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Spikerock -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Spikerock extends PlantAnimRig {
    constructor() {
        super();
        this.lostHorns = null;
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
        if (!PlantAnimRig_Spikerock._cachedRtClass) {
            PlantAnimRig_Spikerock._cachedRtClass = RtClass.create("PlantAnimRig_Spikerock", PlantAnimRig.getStaticClass());
            PlantAnimRig_Spikerock.registerReflection();
        }
        return PlantAnimRig_Spikerock._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.lostHorns = 0;
        return queryResult;
    }

    playPlantFoodIntroAnim(targetPlant) {
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataEighth = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "plantfood", 0, localDataEighth);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Spikerock", 1064);
        }
    }

}
