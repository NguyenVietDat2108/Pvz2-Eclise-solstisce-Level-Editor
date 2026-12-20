/**
 * ZoybeanPodProps extends PlantPropertySheet
 * Hierarchy: ZoybeanPodProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZoybeanPodProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ZombieTypeToSpawn = "zoybeanpod_basic";
        this.PlantFoodZombieTypeToSpawn = "zoybeanpod_gargantuar";
        this.ZombieLevel = 1;
        this.PlantFoodZombieLevel = 1;
        this.CycleTime = 0.0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZoybeanPodProps._cachedRtClass) {
            ZoybeanPodProps._cachedRtClass = RtClass.create("ZoybeanPodProps", PlantPropertySheet.getStaticClass());
            ZoybeanPodProps.registerReflection();
        }
        return ZoybeanPodProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZoybeanPodProps.ClassDescriptor;
        if ((this.PlantFoodZombieTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ZombieTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZoybeanPodProps.ClassDescriptor;
        if ((this.PlantFoodZombieTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ZombieTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZoybeanPodProps", 520);
        }
    }

}
