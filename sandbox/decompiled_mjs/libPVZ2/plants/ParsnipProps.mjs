/**
 * ParsnipProps extends PlantPropertySheet
 * Hierarchy: ParsnipProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ParsnipProps extends PlantPropertySheet {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ParsnipProps._cachedRtClass) {
            ParsnipProps._cachedRtClass = RtClass.create("ParsnipProps", PlantPropertySheet.getStaticClass());
            ParsnipProps.registerReflection();
        }
        return ParsnipProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ParsnipProps", 456);
        }
    }

}
