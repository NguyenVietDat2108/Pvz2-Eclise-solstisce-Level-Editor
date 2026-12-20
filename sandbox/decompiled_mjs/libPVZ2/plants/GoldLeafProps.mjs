/**
 * GoldLeafProps extends PlantPropertySheet
 * Hierarchy: GoldLeafProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GoldLeafProps extends PlantPropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GoldLeafProps._cachedRtClass) {
            GoldLeafProps._cachedRtClass = RtClass.create("GoldLeafProps", PlantPropertySheet.getStaticClass());
            GoldLeafProps.registerReflection();
        }
        return GoldLeafProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("GoldLeafProps", 456);
        }
    }

}
