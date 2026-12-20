/**
 * HeathSeekerProps extends PlantPropertySheet
 * Hierarchy: HeathSeekerProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HeathSeekerProps extends PlantPropertySheet {
    constructor() {
        super();
        this.DartCount = 5;
        this.DartStartOffset = 40;
        this.DartSlotDegree = 25;
        this.PiercingDamage = 40;
        this.FinalDamage = 300;
        this.MaxTargets = 3;
        this.DartsDiffTime = 0.2;
    }

    getRtClass() {
        if (!HeathSeekerProps._cachedRtClass) {
            HeathSeekerProps._cachedRtClass = RtClass.create("HeathSeekerProps", PlantPropertySheet.getStaticClass());
            HeathSeekerProps.registerReflection();
        }
        return HeathSeekerProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HeathSeekerProps", 0);
        }
    }

}
