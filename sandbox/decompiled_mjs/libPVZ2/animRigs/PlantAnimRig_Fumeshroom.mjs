/**
 * PlantAnimRig_Fumeshroom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Fumeshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Fumeshroom extends PlantAnimRig {
    constructor() {
        super();
        this.attackHandle = null;
        this.onAttackStopped = null;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveTertiary = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Fumeshroom._cachedRtClass) {
            PlantAnimRig_Fumeshroom._cachedRtClass = RtClass.create("PlantAnimRig_Fumeshroom", PlantAnimRig.getStaticClass());
            PlantAnimRig_Fumeshroom.registerReflection();
        }
        return PlantAnimRig_Fumeshroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Fumeshroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Fumeshroom.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Fumeshroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Fumeshroom.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onAttackStopped);
        super.destroy();
        return Memory.release(this);
    }

    playPlantClipWithCallback(targetPlant) {
        let workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 14;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        this.attackHandle = workItem;
        WeakRef.copyAssign(this.onAttackStopped, targetPlant);
        if (this.onAttackStopped != targetPlant) {
            workItemNext = (((Memory.readUint8(targetPlant, 8)) & 1) != 0) ? targetPlant.positionX : ((targetPlant + 8) + 1);
            workItemAlt = (((Memory.readUint8(targetPlant, 8)) & 1) == 0) ? ((Memory.readUint8(targetPlant, 8)) >> 1) : Memory.readInt64(targetPlant, 16);
            StringUtils.assign(this.isStateFlagActive, workItemNext, workItemAlt);
        }
        Memory.writeBlock128(this.cachedHandleSecondary, Memory.readBlock128(targetPlant + 52));
        this.isStateFlagActiveSecondary = Memory.readBlock128(targetPlant + 40);
        this.cachedHandleTertiary = targetPlant.maxBaseHealth;
        this.isStateFlagActiveTertiary = Memory.readUint8(targetPlant, 80);
        if (this.state != 2) {
            Memory.writeFloat64(this.state, 1e-323);
        }
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Fumeshroom", 1152);
        }
    }

}
