/**
 * PlantAnimRig_Guacodile extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Guacodile -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Guacodile extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Guacodile._cachedRtClass) {
            PlantAnimRig_Guacodile._cachedRtClass = RtClass.create("PlantAnimRig_Guacodile", PlantAnimRig.getStaticClass());
            PlantAnimRig_Guacodile.registerReflection();
        }
        return PlantAnimRig_Guacodile._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Guacodile", 1064);
        }
    }

}
