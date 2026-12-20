/**
 * BloomingHeartsProps extends PlantPropertySheet
 * Hierarchy: BloomingHeartsProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BloomingHeartsProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.PlantfoodProjectilesToFire = 4;
    }

    getRtClass() {
        if (!BloomingHeartsProps._cachedRtClass) {
            BloomingHeartsProps._cachedRtClass = RtClass.create("BloomingHeartsProps", PlantPropertySheet.getStaticClass());
            BloomingHeartsProps.registerReflection();
        }
        return BloomingHeartsProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BloomingHeartsProps", 464);
        }
    }

}
