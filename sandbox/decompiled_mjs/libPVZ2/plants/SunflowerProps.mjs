/**
 * SunflowerProps extends PlantPropertySheet
 * Hierarchy: SunflowerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SunflowerProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodSunCount = 6;
    }

    getRtClass() {
        if (!SunflowerProps._cachedRtClass) {
            SunflowerProps._cachedRtClass = RtClass.create("SunflowerProps", PlantPropertySheet.getStaticClass());
            SunflowerProps.registerReflection();
        }
        return SunflowerProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("SunflowerProps", 456);
        }
    }

}
