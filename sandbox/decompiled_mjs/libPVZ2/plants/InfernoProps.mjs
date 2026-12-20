/**
 * InfernoProps extends PlantPropertySheet
 * Hierarchy: InfernoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InfernoProps extends PlantPropertySheet {
    constructor() {
        super();
        this.TornadoDuration = 3.0;
        this.PFTornadoDuration = 5.0;
        this.CycloneZombieCap = 3;
    }

    getRtClass() {
        if (!InfernoProps._cachedRtClass) {
            InfernoProps._cachedRtClass = RtClass.create("InfernoProps", PlantPropertySheet.getStaticClass());
            InfernoProps.registerReflection();
        }
        return InfernoProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("InfernoProps", 464);
        }
    }

}
