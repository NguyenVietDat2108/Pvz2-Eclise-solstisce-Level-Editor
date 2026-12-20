/**
 * DraftodilProps extends PlantPropertySheet
 * Hierarchy: DraftodilProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DraftodilProps extends PlantPropertySheet {
    constructor() {
        super();
        this.FlyingZombieBlowingSpeed = 100.0;
        this.FlyingZombieUpAccelerationFactor = 0.0;
        this.SlowdownPercentage = 0.5;
        this.SlowDuration = 3.0;
        this.BlowDuration = 3.0;
        this.WindGiveHelpLimit = 0;
        this.PFShots = 0;
        this.LightweightZombieFlickChance = 0.25;
        this.PFLightweightZombieFlickChance = 0.5;
    }

    getRtClass() {
        if (!DraftodilProps._cachedRtClass) {
            DraftodilProps._cachedRtClass = RtClass.create("DraftodilProps", PlantPropertySheet.getStaticClass());
            DraftodilProps.registerReflection();
        }
        return DraftodilProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("DraftodilProps", 488);
        }
    }

}
