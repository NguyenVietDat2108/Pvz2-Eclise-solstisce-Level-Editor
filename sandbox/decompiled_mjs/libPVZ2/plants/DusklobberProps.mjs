/**
 * DusklobberProps extends PlantPropertySheet
 * Hierarchy: DusklobberProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DusklobberProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.PlantfoodProjectilesToFire = 4;
    }

    getRtClass() {
        if (!DusklobberProps._cachedRtClass) {
            DusklobberProps._cachedRtClass = RtClass.create("DusklobberProps", PlantPropertySheet.getStaticClass());
            DusklobberProps.registerReflection();
        }
        return DusklobberProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("DusklobberProps", 464);
        }
    }

}
