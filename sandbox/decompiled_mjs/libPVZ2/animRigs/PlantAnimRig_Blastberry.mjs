/**
 * PlantAnimRig_Blastberry extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Blastberry -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Blastberry extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Blastberry._cachedRtClass) {
            PlantAnimRig_Blastberry._cachedRtClass = RtClass.create("PlantAnimRig_Blastberry", PlantAnimRig.getStaticClass());
            PlantAnimRig_Blastberry.registerReflection();
        }
        return PlantAnimRig_Blastberry._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
