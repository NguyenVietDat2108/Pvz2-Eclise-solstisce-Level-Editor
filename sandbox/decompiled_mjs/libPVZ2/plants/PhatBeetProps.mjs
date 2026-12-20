/**
 * PhatBeetProps extends PlantPropertySheet
 * Hierarchy: PhatBeetProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PhatBeetProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PowerfulAttackRatioMin = null;
        this.PowerfulAttackRatioMax = null;
    }

    getRtClass() {
        if (!PhatBeetProps._cachedRtClass) {
            PhatBeetProps._cachedRtClass = RtClass.create("PhatBeetProps", PlantPropertySheet.getStaticClass());
            PhatBeetProps.registerReflection();
        }
        return PhatBeetProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PhatBeetProps", 464);
        }
    }

}
