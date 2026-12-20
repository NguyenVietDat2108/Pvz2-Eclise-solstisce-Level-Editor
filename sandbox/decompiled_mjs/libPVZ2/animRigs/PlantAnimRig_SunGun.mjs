/**
 * PlantAnimRig_SunGun extends PlantAnimRig
 * Hierarchy: PlantAnimRig_SunGun -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_SunGun extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_SunGun._cachedRtClass) {
            PlantAnimRig_SunGun._cachedRtClass = RtClass.create("PlantAnimRig_SunGun", PlantAnimRig.getStaticClass());
            PlantAnimRig_SunGun.registerReflection();
        }
        return PlantAnimRig_SunGun._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        let queryResult = PopAnimRig.setLayerVisible(this, "Magnet_Item", 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_SunGun", 1064);
        }
    }

}
