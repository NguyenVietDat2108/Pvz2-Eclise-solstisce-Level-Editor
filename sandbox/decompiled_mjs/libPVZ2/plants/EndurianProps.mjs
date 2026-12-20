/**
 * EndurianProps extends PlantPropertySheet
 * Hierarchy: EndurianProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EndurianProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodShieldHitpoints = 8000.0;
    }

    getRtClass() {
        if (!EndurianProps._cachedRtClass) {
            EndurianProps._cachedRtClass = RtClass.create("EndurianProps", PlantPropertySheet.getStaticClass());
            EndurianProps.registerReflection();
        }
        return EndurianProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("EndurianProps", 456);
        }
    }

}
