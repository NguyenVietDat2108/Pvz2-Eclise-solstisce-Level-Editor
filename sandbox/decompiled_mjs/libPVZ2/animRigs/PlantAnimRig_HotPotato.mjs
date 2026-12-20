/**
 * PlantAnimRig_HotPotato extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HotPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HotPotato extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_HotPotato._cachedRtClass) {
            PlantAnimRig_HotPotato._cachedRtClass = RtClass.create("PlantAnimRig_HotPotato", PlantAnimRig.getStaticClass());
            PlantAnimRig_HotPotato.registerReflection();
        }
        return PlantAnimRig_HotPotato._cachedRtClass;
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

}
