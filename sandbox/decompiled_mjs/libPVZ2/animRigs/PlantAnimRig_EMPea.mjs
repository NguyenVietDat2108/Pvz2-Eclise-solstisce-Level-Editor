/**
 * PlantAnimRig_EMPea extends PlantAnimRig
 * Hierarchy: PlantAnimRig_EMPea -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_EMPea extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_EMPea._cachedRtClass) {
            PlantAnimRig_EMPea._cachedRtClass = RtClass.create("PlantAnimRig_EMPea", PlantAnimRig.getStaticClass());
            PlantAnimRig_EMPea.registerReflection();
        }
        return PlantAnimRig_EMPea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        return ["\n", "idle%d", "idle"];
    }

}
