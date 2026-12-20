/**
 * UltomatoProps extends PlantPropertySheet
 * Hierarchy: UltomatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class UltomatoProps extends PlantPropertySheet {
    constructor() {
        super();
        this.BeamDPSUpgrade1 = 100;
        this.BeamDPSUpgrade2 = 100;
        this.BeamDPSUpgrade3 = 100;
        this.HitpointsUpgrade2 = 100;
        this.HitpointsUpgrade3 = 100;
        this.CostPerExistingPlant = 0;
        this.ResetLaunchTimeOnUpgrade = 0.5;
        this.BeamStartOffset = {"mX": 0, "mY": 0};
        this.BeamStartArtOffset = {"mX": 0, "mY": 0};
        this.BeamEndArtOffset = {"mX": 0, "mY": 0};
    }

    getRtClass() {
        if (!UltomatoProps._cachedRtClass) {
            UltomatoProps._cachedRtClass = RtClass.create("UltomatoProps", PlantPropertySheet.getStaticClass());
            UltomatoProps.registerReflection();
        }
        return UltomatoProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("UltomatoProps", 0);
        }
    }

}
