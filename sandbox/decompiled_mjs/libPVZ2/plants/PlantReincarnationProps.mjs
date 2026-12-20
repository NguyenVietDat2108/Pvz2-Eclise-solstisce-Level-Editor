/**
 * PlantReincarnationProps extends PlantPropertySheet
 * Hierarchy: PlantReincarnationProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantReincarnationProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PetalAmount = null;
        this.RecoveryTime = null;
    }

    getRtClass() {
        if (!PlantReincarnationProps._cachedRtClass) {
            PlantReincarnationProps._cachedRtClass = RtClass.create("PlantReincarnationProps", PlantPropertySheet.getStaticClass());
            PlantReincarnationProps.registerReflection();
        }
        return PlantReincarnationProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantReincarnationProps", 464);
        }
    }

}
