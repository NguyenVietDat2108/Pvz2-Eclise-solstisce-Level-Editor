/**
 * BowlingBulbProps extends PlantPropertySheet
 * Hierarchy: BowlingBulbProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BowlingBulbProps extends PlantPropertySheet {
    constructor() {
        super();
        this.MaxAmmo = 3;
        this.AmmoRefreshTime = 3.0;
        this.RegenOrder = "sml";
    }

    getRtClass() {
        if (!BowlingBulbProps._cachedRtClass) {
            BowlingBulbProps._cachedRtClass = RtClass.create("BowlingBulbProps", PlantPropertySheet.getStaticClass());
            BowlingBulbProps.registerReflection();
        }
        return BowlingBulbProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BowlingBulbProps", 464);
        }
    }

}
