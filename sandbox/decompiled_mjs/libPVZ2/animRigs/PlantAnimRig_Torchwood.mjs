/**
 * PlantAnimRig_Torchwood extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Torchwood -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Torchwood extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Torchwood._cachedRtClass) {
            PlantAnimRig_Torchwood._cachedRtClass = RtClass.create("PlantAnimRig_Torchwood", PlantAnimRig.getStaticClass());
            PlantAnimRig_Torchwood.registerReflection();
        }
        return PlantAnimRig_Torchwood._cachedRtClass;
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
