/**
 * AppleMortarProps extends PlantPropertySheet
 * Hierarchy: AppleMortarProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class AppleMortarProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
    }

    getRtClass() {
        if (!AppleMortarProps._cachedRtClass) {
            AppleMortarProps._cachedRtClass = RtClass.create("AppleMortarProps", PlantPropertySheet.getStaticClass());
            AppleMortarProps.registerReflection();
        }
        return AppleMortarProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("AppleMortarProps", 464);
        }
    }

}
