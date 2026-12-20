/**
 * PlantAnimRig_HeathSeeker extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HeathSeeker -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HeathSeeker extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_HeathSeeker._cachedRtClass) {
            PlantAnimRig_HeathSeeker._cachedRtClass = RtClass.create("PlantAnimRig_HeathSeeker", PlantAnimRig.getStaticClass());
            PlantAnimRig_HeathSeeker.registerReflection();
        }
        return PlantAnimRig_HeathSeeker._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_HeathSeeker", 1064);
        }
    }

}
