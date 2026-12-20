/**
 * PlantAnimRig_Magnetshroom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Magnetshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Magnetshroom extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Magnetshroom._cachedRtClass) {
            PlantAnimRig_Magnetshroom._cachedRtClass = RtClass.create("PlantAnimRig_Magnetshroom", PlantAnimRig.getStaticClass());
            PlantAnimRig_Magnetshroom.registerReflection();
        }
        return PlantAnimRig_Magnetshroom._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_Magnetshroom", 1064);
        }
    }

}
