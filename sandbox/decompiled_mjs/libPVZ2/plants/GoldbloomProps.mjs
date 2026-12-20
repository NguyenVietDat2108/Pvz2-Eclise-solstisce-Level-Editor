/**
 * GoldbloomProps extends PlantPropertySheet
 * Hierarchy: GoldbloomProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GoldbloomProps extends PlantPropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GoldbloomProps._cachedRtClass) {
            GoldbloomProps._cachedRtClass = RtClass.create("GoldbloomProps", PlantPropertySheet.getStaticClass());
            GoldbloomProps.registerReflection();
        }
        return GoldbloomProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GoldbloomProps", 456);
        }
    }

}
