/**
 * ZombieZcorpRacerProps extends ZombiePropertySheet
 * Hierarchy: ZombieZcorpRacerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZcorpRacerProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.RacerRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.RacerSpeed = 0.5;
        this.LaunchZombieDistance = 0.0;
        this.LaunchZombieApex = 0.0;
        this.LaunchZombieTimeToLand = 0.5;
        this.ChairCollideDamage = 0.0;
    }

    getRtClass() {
        if (!ZombieZcorpRacerProps._cachedRtClass) {
            ZombieZcorpRacerProps._cachedRtClass = RtClass.create("ZombieZcorpRacerProps", ZombiePropertySheet.getStaticClass());
            ZombieZcorpRacerProps.registerReflection();
        }
        return ZombieZcorpRacerProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("ZombieZcorpRacerProps", 600);
        }
    }

}
