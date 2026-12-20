/**
 * XShotProps extends PlantPropertySheet
 * Hierarchy: XShotProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class XShotProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodProjectileCount = 1;
        this.PlantFoodAngleVarianceInDegrees = 5.0;
        this.FireHeight = 0.32;
    }

    getRtClass() {
        if (!XShotProps._cachedRtClass) {
            XShotProps._cachedRtClass = RtClass.create("XShotProps", PlantPropertySheet.getStaticClass());
            XShotProps.registerReflection();
        }
        return XShotProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("XShotProps", 464);
        }
    }

}
