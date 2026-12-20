/**
 * PuffballProps extends PlantPropertySheet
 * Hierarchy: PuffballProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PuffballProps extends PlantPropertySheet {
    constructor() {
        super();
        this.DecayPoisonDPS = 0.0;
        this.ConfettiPropagationDelay = 0.1;
    }

    getRtClass() {
        if (!PuffballProps._cachedRtClass) {
            PuffballProps._cachedRtClass = RtClass.create("PuffballProps", PlantPropertySheet.getStaticClass());
            PuffballProps.registerReflection();
        }
        return PuffballProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("PuffballProps", 464);
        }
    }

}
