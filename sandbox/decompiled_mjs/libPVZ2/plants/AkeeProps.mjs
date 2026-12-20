/**
 * AkeeProps extends PlantPropertySheet
 * Hierarchy: AkeeProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class AkeeProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ProjectileTimeOfFlight = 1.2;
        this.ProjectileLobHeight = 350.0;
        this.NormalProjectileBounceCount = 4;
        this.PFProjectileBounceCount = 8;
    }

    getRtClass() {
        if (!AkeeProps._cachedRtClass) {
            AkeeProps._cachedRtClass = RtClass.create("AkeeProps", PlantPropertySheet.getStaticClass());
            AkeeProps.registerReflection();
        }
        return AkeeProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("AkeeProps", 472);
        }
    }

}
