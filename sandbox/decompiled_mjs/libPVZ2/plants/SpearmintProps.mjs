/**
 * SpearmintProps extends EmpowermintProps
 * Hierarchy: SpearmintProps -> EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpearmintProps extends EmpowermintProps {
    constructor() {
        super();
        this.NumPlantsToSpawn = 5;
        this.LevelOfSpawnedPlants = 5;
        this.PlantTypeToSpawn = "spikerock";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SpearmintProps._cachedRtClass) {
            SpearmintProps._cachedRtClass = RtClass.create("SpearmintProps", EmpowermintProps.getStaticClass());
            SpearmintProps.registerReflection();
        }
        return SpearmintProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SpearmintProps.ClassDescriptor;
        if ((this.PlantTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SpearmintProps.ClassDescriptor;
        if ((this.PlantTypeToSpawn & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpearmintProps", 544);
        }
    }

}
