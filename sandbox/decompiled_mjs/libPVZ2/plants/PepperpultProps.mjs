/**
 * PepperpultProps extends PlantPropertySheet
 * Hierarchy: PepperpultProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PepperpultProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.PlantfoodProjectilesToFire = 4;
    }

    getRtClass() {
        if (!PepperpultProps._cachedRtClass) {
            PepperpultProps._cachedRtClass = RtClass.create("PepperpultProps", PlantPropertySheet.getStaticClass());
            PepperpultProps.registerReflection();
        }
        return PepperpultProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PepperpultProps", 464);
        }
    }

}
