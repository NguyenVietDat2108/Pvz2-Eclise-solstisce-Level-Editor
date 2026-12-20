/**
 * PeashooterProps extends PlantPropertySheet
 * Hierarchy: PeashooterProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PeashooterProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantFoodProjectileCount = 1;
    }

    getRtClass() {
        if (!PeashooterProps._cachedRtClass) {
            PeashooterProps._cachedRtClass = RtClass.create("PeashooterProps", PlantPropertySheet.getStaticClass());
            PeashooterProps.registerReflection();
        }
        return PeashooterProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PeashooterProps", 456);
        }
    }

}
