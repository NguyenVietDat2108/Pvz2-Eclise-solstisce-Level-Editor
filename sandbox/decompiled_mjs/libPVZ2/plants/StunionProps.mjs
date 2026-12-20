/**
 * StunionProps extends PlantPropertySheet
 * Hierarchy: StunionProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StunionProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantfoodProjectileDistance = 4.0;
        this.PoisonDPS = null;
        this.StaticGasCloudPAMOffset = {"x": 0.0, "y": 0.0};
    }

    getRtClass() {
        if (!StunionProps._cachedRtClass) {
            StunionProps._cachedRtClass = RtClass.create("StunionProps", PlantPropertySheet.getStaticClass());
            StunionProps.registerReflection();
        }
        return StunionProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("StunionProps", 472);
        }
    }

}
