/**
 * PrimalWallnutProps extends PlantPropertySheet
 * Hierarchy: PrimalWallnutProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PrimalWallnutProps extends PlantPropertySheet {
    constructor() {
        super();
        this.SmashDamage = 0.0;
    }

    getRtClass() {
        if (!PrimalWallnutProps._cachedRtClass) {
            PrimalWallnutProps._cachedRtClass = RtClass.create("PrimalWallnutProps", PlantPropertySheet.getStaticClass());
            PrimalWallnutProps.registerReflection();
        }
        return PrimalWallnutProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PrimalWallnutProps", 456);
        }
    }

}
