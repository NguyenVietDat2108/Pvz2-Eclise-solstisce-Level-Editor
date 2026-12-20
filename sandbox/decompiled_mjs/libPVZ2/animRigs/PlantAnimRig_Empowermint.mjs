/**
 * PlantAnimRig_Empowermint extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Empowermint -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Empowermint extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Empowermint._cachedRtClass) {
            PlantAnimRig_Empowermint._cachedRtClass = RtClass.create("PlantAnimRig_Empowermint", PlantAnimRig.getStaticClass());
            PlantAnimRig_Empowermint.registerReflection();
        }
        return PlantAnimRig_Empowermint._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 2, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Empowermint", 1064);
        }
    }

}
