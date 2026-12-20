/**
 * CeleryStalkerProps extends PlantPropertySheet
 * Hierarchy: CeleryStalkerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CeleryStalkerProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodPlantsToSpawn = 3;
        this.RetractionDelay = 3.0;
        this.HitPointRemainingForDamage1 = null;
        this.HitPointRemainingForDamage2 = null;
    }

    getRtClass() {
        if (!CeleryStalkerProps._cachedRtClass) {
            CeleryStalkerProps._cachedRtClass = RtClass.create("CeleryStalkerProps", PlantPropertySheet.getStaticClass());
            CeleryStalkerProps.registerReflection();
        }
        return CeleryStalkerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CeleryStalkerProps", 472);
        }
    }

}
