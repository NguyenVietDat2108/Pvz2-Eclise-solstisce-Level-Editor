/**
 * PlantAnimRig_Chilibean extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Chilibean -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Chilibean extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Chilibean._cachedRtClass) {
            PlantAnimRig_Chilibean._cachedRtClass = RtClass.create("PlantAnimRig_Chilibean", PlantAnimRig.getStaticClass());
            PlantAnimRig_Chilibean.registerReflection();
        }
        return PlantAnimRig_Chilibean._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Chilibean", 1064);
        }
    }

}
