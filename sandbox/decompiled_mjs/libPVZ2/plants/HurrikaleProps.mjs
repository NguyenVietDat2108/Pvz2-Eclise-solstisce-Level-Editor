/**
 * HurrikaleProps extends PlantPropertySheet
 * Hierarchy: HurrikaleProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class HurrikaleProps extends PlantPropertySheet {
    constructor() {
        super();
        this.FlyingZombieBlowingSpeed = 100.0;
        this.FlyingZombieUpAccelerationFactor = 0.0;
        this.GroundZombieBlowingSpeed = 1.0;
        this.BlowDuration = 1.0;
        this.ChillDuration = 3.0;
        this.WindGiveHelpLimit = 0;
    }

    getRtClass() {
        if (!HurrikaleProps._cachedRtClass) {
            HurrikaleProps._cachedRtClass = RtClass.create("HurrikaleProps", PlantPropertySheet.getStaticClass());
            HurrikaleProps.registerReflection();
        }
        return HurrikaleProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("HurrikaleProps", 0);
        }
    }

}
