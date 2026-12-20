/**
 * PlantAnimRig_WitchHazel extends PlantAnimRig
 * Hierarchy: PlantAnimRig_WitchHazel -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_WitchHazel extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_WitchHazel._cachedRtClass) {
            PlantAnimRig_WitchHazel._cachedRtClass = RtClass.create("PlantAnimRig_WitchHazel", PlantAnimRig.getStaticClass());
            PlantAnimRig_WitchHazel.registerReflection();
        }
        return PlantAnimRig_WitchHazel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        super.setupVisualLayers();
        PopAnimRig.setLayerVisible(this, "witchhazel_effect_left", 0);
        let queryResult = PopAnimRig.setLayerVisible(this, "witchhazel_effect_right", 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_WitchHazel", 1064);
        }
    }

}
