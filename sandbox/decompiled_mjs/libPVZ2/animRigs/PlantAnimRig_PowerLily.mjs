/**
 * PlantAnimRig_PowerLily extends PlantAnimRig
 * Hierarchy: PlantAnimRig_PowerLily -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_PowerLily extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_PowerLily._cachedRtClass) {
            PlantAnimRig_PowerLily._cachedRtClass = RtClass.create("PlantAnimRig_PowerLily", PlantAnimRig.getStaticClass());
            PlantAnimRig_PowerLily.registerReflection();
        }
        return PlantAnimRig_PowerLily._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PowerLily", 1064);
        }
    }

}
