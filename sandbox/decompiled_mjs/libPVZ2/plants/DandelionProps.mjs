/**
 * DandelionProps extends PlantPropertySheet
 * Hierarchy: DandelionProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DandelionProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantfoodProjectilesToFire = null;
        this.WindHelperProjectilesToFire = null;
        this.WindHelpProjectilePeriod = {"Min": 0.0, "Max": 0.0};
        this.WindHelperCooldown = null;
    }

    getRtClass() {
        if (!DandelionProps._cachedRtClass) {
            DandelionProps._cachedRtClass = RtClass.create("DandelionProps", PlantPropertySheet.getStaticClass());
            DandelionProps.registerReflection();
        }
        return DandelionProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("DandelionProps", 472);
        }
    }

}
