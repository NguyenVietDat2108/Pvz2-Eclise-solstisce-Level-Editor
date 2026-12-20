/**
 * PlantAnimRig_Goldbloom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Goldbloom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Goldbloom extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Goldbloom._cachedRtClass) {
            PlantAnimRig_Goldbloom._cachedRtClass = RtClass.create("PlantAnimRig_Goldbloom", PlantAnimRig.getStaticClass());
            PlantAnimRig_Goldbloom.registerReflection();
        }
        return PlantAnimRig_Goldbloom._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Goldbloom", 1064);
        }
    }

}
