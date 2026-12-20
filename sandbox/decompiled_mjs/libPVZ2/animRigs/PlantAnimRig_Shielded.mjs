/**
 * PlantAnimRig_Shielded extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Shielded extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    getObjectFlags() {
        return 1;
    }

    destroyAndFree() {
        ExceptionRuntime.trap();
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
