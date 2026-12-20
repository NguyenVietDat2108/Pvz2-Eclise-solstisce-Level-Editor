/**
 * CitronProps extends PlantPropertySheet
 * Hierarchy: CitronProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CitronProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ChargeTimeMultiplier = 1.0;
    }

    getRtClass() {
        if (!CitronProps._cachedRtClass) {
            CitronProps._cachedRtClass = RtClass.create("CitronProps", PlantPropertySheet.getStaticClass());
            CitronProps.registerReflection();
        }
        return CitronProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("CitronProps", 456);
        }
    }

}
