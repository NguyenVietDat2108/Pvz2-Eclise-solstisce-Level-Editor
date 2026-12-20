/**
 * PlantAnimRig_LaserBean extends PlantAnimRig
 * Hierarchy: PlantAnimRig_LaserBean -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_LaserBean extends PlantAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.effectTimer = 0.0;
        this.cachedHandleSecondary = null;
        this.effectTimerSecondary = 0.0;
        this.cachedHandleTertiary = null;
        this.stateCounter = 0;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_LaserBean._cachedRtClass) {
            PlantAnimRig_LaserBean._cachedRtClass = RtClass.create("PlantAnimRig_LaserBean", PlantAnimRig.getStaticClass());
            PlantAnimRig_LaserBean.registerReflection();
        }
        return PlantAnimRig_LaserBean._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.cachedHandleSecondary = 0;
        this.cachedHandle = 0;
        this.stateCounter = 0;
        this.cachedHandleTertiary = 0;
        return queryResult;
    }

    startPlantFoodLoop() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, this.cachedHandle);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(this.effectTimerSecondary));
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, "plantfood", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_LaserBean", 1112);
        }
    }

}
