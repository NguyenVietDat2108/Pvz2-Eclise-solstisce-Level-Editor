/**
 * StalliaProps extends PlantPropertySheet
 * Hierarchy: StalliaProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StalliaProps extends PlantPropertySheet {
    constructor() {
        super();
        this.Knockback = 0.0;
        this.StallDuration = 10.0;
        this.PlantfoodStallDuration = 15.0;
    }

    getRtClass() {
        if (!StalliaProps._cachedRtClass) {
            StalliaProps._cachedRtClass = RtClass.create("StalliaProps", PlantPropertySheet.getStaticClass());
            StalliaProps.registerReflection();
        }
        return StalliaProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("StalliaProps", 464);
        }
    }

}
