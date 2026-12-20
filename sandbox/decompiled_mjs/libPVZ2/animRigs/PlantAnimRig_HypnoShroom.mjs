/**
 * PlantAnimRig_HypnoShroom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HypnoShroom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HypnoShroom extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_HypnoShroom._cachedRtClass) {
            PlantAnimRig_HypnoShroom._cachedRtClass = RtClass.create("PlantAnimRig_HypnoShroom", PlantAnimRig.getStaticClass());
            PlantAnimRig_HypnoShroom.registerReflection();
        }
        return PlantAnimRig_HypnoShroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playPlantFoodOutroAnim() {
        let workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "plantfood", 0, localData);
        workItem = queryResult;
        return (workItem) != -1;
    }

}
