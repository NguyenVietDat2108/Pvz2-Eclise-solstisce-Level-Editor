/**
 * PlantAnimRig_BloomingHearts extends PlantAnimRig
 * Hierarchy: PlantAnimRig_BloomingHearts -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_BloomingHearts extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_BloomingHearts._cachedRtClass) {
            PlantAnimRig_BloomingHearts._cachedRtClass = RtClass.create("PlantAnimRig_BloomingHearts", PlantAnimRig.getStaticClass());
            PlantAnimRig_BloomingHearts.registerReflection();
        }
        return PlantAnimRig_BloomingHearts._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
