/**
 * PlantAnimRig_Pepperpult extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Pepperpult -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Pepperpult extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Pepperpult._cachedRtClass) {
            PlantAnimRig_Pepperpult._cachedRtClass = RtClass.create("PlantAnimRig_Pepperpult", PlantAnimRig.getStaticClass());
            PlantAnimRig_Pepperpult.registerReflection();
        }
        return PlantAnimRig_Pepperpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
